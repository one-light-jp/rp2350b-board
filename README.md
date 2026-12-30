# RP2350Bボード

RP2350B、フラッシュ 16 MB、PSRAM 8 MB を 17.78 × 41.91 mm に載せたマイコンモジュールです。GPIO を 47 本引き出しています。使い方や図は、[製品のページ](https://www.one-light.jp/product/rp2350b/)にあります。

![RP2350Bボードの CG](docs/board.webp)

> [!WARNING]
> **試作前の設計です。** DRC と ERC は確認しましたが、実機では動作を確かめていません。このデータで基板を作る場合は、ご自身の責任でお願いします。

*An open source hardware module with the RP2350B, 16 MB flash and 8 MB PSRAM. It breaks out 47 GPIOs on 1.27 mm pin headers and castellated edges. The design has not been tested on real hardware yet.*

## 仕様

| 項目 | 内容 |
|---|---|
| マイコン | RP2350B（QFN-80） |
| フラッシュ | 16 MB、QSPI（GD25Q128E） |
| PSRAM | 8 MB、QSPI（APS6404L）。CS は GPIO47 |
| GPIO | 47 本（GPIO0〜46）。うち 7 本は ADC と兼用 |
| そのほかの端子 | USB D+/D−、SWD、RUN、BOOTSEL |
| 電源 | 3.3 V を外から入れる。レギュレーターは載っていない |
| 端子 | 1.27 mm ピッチ 32 ピン × 2 列。ピンヘッダーと端面スルーホールの両方に対応 |
| 基板 | 4 層、厚さ 1.6 mm |

USB コネクタと LED は載っていません。

### 標準版と廉価版

上の表と、このリポジトリの部品表は、標準版のものです。廉価版も同じ基板で、載せる部品だけが違います。

| | 標準版 | 廉価版 |
|---|---|---|
| マイコン（U1） | RP2350B | RP2354B（フラッシュ 2 MB を内蔵） |
| フラッシュ（U3、C24） | 16 MB | 載せない |
| PSRAM（U2、C23） | 8 MB | 載せない |

ボード定義（`rp2350b_board.h`）も標準版用です。廉価版用は準備中です。

## ファイル

| 場所 | 内容 |
|---|---|
| [`hardware/`](hardware) | KiCad 9 のプロジェクト（設計の元ファイル） |
| [`docs/schematic.pdf`](docs/schematic.pdf) | 回路図 |
| [`docs/pinout.svg`](docs/pinout.svg) | ピン配置 |
| [`docs/outline.svg`](docs/outline.svg) | 外形図 |
| [`docs/bom.csv`](docs/bom.csv) | 部品表（標準版） |
| [`docs/rp2350b-board.step`](docs/rp2350b-board.step) | 3D モデル |
| [`firmware/boards/rp2350b_board.h`](firmware/boards/rp2350b_board.h) | Pico SDK 用のボード定義（標準版） |
| [`firmware/hello/`](firmware/hello) | USB シリアルに文字を出すサンプル |

ガーバーは、試作品で動作を確かめてから Releases に載せます。

## サンプルのビルド

Pico SDK の場所を環境変数 `PICO_SDK_PATH` に設定してから実行します。

```sh
cmake -S firmware/hello -B build -G Ninja
cmake --build build
```

BOOTSEL（SW1）を押したまま RESET（SW2）を押して離すと、PC に USB ドライブとして現れます。そこへ `build/hello.uf2` をコピーします。

## ライセンス

Copyright 2026 RP2350B Board project

This source describes Open Hardware and is licensed under the CERN-OHL-W v2.

You may redistribute and modify this source and make products using it under the terms of the CERN-OHL-W v2 (https://ohwr.org/cernohl). This source is distributed WITHOUT ANY EXPRESS OR IMPLIED WARRANTY, INCLUDING OF MERCHANTABILITY, SATISFACTORY QUALITY AND FITNESS FOR A PARTICULAR PURPOSE. Please see the CERN-OHL-W v2 for applicable conditions.

| 対象 | ライセンス |
|---|---|
| `hardware/` と `docs/`（下の行を除く） | [CERN-OHL-W v2](LICENSE) |
| `firmware/` | [MIT](LICENSES/MIT-firmware.txt) |
| RP2350B のシンボルと 3D モデル、コイルの 3D モデル | Raspberry Pi Ltd の設計例から。[MIT](LICENSES/RaspberryPi-MIT.txt)。RP2350B の 3D モデルはロゴを外してある |
| KiCad 標準ライブラリに由来するシンボル、フットプリント、3D モデル | [CC-BY-SA 4.0 と KiCad の例外](https://www.kicad.org/libraries/license/) |

基板の裏面にあるロゴと「RP2350Bボード」の名称は、ライセンスの対象に含みません。改変した基板を配布または販売するときは、ロゴを外し、別の名前を付けてください。

Raspberry Pi is a trademark of Raspberry Pi Ltd. このボードは Raspberry Pi Ltd の製品ではなく、同社の認定や推奨を受けたものでもありません。
