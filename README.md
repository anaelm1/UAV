# Flying Wing UAV

This UAV is a Flying Wing with a rear motor for thrust and two elevons to control the direction.

My last project was an FPV drone, and I wanted to build a VTOL, but while researching, I realized this would be too advanced for me right now. I then came across the Flying Wing design, and this is a lot simpler than a VTOL. The eventual goal with these projects is to build each of the 4 types of UAVs: Quadcopters, Flying Wings, Helicopters, VTOLs. This project will also be a part of my portfolio when applying to colleges. 

## Features
- Custom PCB featuring an ESP32-C3 development board and a GY-521 IMU (gyroscope/accelerometer).
- NRF Radio for mid-range transmission.
- Hybrid body design with 3D-printed mounts and Debron Foam Body. 
- Servos to control the two Elvons
- Battery Pod to make sure that the Center of Gravity is correct.

## CAD Model
The model was designed as multiple separate components and then assembled onto the foam body. Other than the main foam body, I made a battery Pod, Motor Mount, and the PCB mount. The sideway stabalizers also go downwards, acting like landing gears. With everything assembled, the design looks like this. 

<img src="Assets/3drender.png" alt="Model" />
<img src="Assets/3dfinal.png" alt="Model" />

*Designed in Autodesk Fusion 360.*

## PCB
The custom PCB was designed in KiCad. Power traces are wider to safely handle high current loads. The board dimensions are 70mm × 55mm. The battery-to-motor connection is kept off the board to prevent overheating. Multiple Capacitors are also not on the PCB, as they will be soldered onto the pins to save space. There is also a GND layer on both copper layers and a separate heatsink for the AMS1117.

### Schematic
<img src="Assets/schematics2.png" alt="Schematic" />

### PCB Layout
<img src="Assets/pcb2.png" alt="PCB Layout" />

### 3D Render
<img src="Assets/PCB3D.png" alt="3D Render" />

## Firmware Overview
The firmware is written in the Arduino IDE. It is not yet complete and is only basic code to test all the features. I will write the flight code after I get the components. 

## AI Usage
While I tried to keep AI use to a minimum, AI tools were utilized for:
- Researching and finalizing all electronic components.
- Running simulations and calculations to make sure that the body will fly and the PCB is fine.
- Helping with the firmware architecture.

## Experience
I had a lot of fun designing this Flying Wing. I learnt many important features in Fusion such as construction planes and the loft tool. This project has also improved my electronics knowledge on topics like the difference between an LDO and a buck converter. 

---

## Bill of Materials (BOM)

| Part | Type | Quantity | Unit price (USD) | Line total (USD) | Link | Vendor | Funding | Notes | CART |
| --- | --- | --- | --- | --- | --- | --- | --- | --- | --- |
| Control Horns, Clevises and Z Pushrods Set (20pcs) | Part | 1 | 4.06 | 4.06 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c4t86VHA) | HobbyPark Official Store | Grant |  | AliExpress |
| 35V 1000uF Electrolytic Capacitor (10pcs pack) | Part | 1 | 3.81 | 3.81 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c3WVxDYM) | LXQY Store Store | Grant | ESC input capacitor | AliExpress |
| M3 Nylon Standoff Set (30 sets) | Part | 1 | 2.44 | 2.44 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c3xqNFb6) | LDQUO ERICS Store | Grant | PCB mounting | AliExpress |
| 6x500mm Solid Carbon Fiber Rod | Part | 1 | 4.83 | 4.83 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c3WKLGIy) | Rich And Colorful Store | Grant | Wing spar; cut to 480mm | AliExpress |
| 16V 1000uF Electrolytic Capacitor (10pcs pack) | Part | 1 | 2.29 | 2.29 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c3jKMzxE) | Microelectronics Technology Co. Ltd. | Grant |  | AliExpress |
| 2.54mm Male/Female Pin Headers | Part | 1 | 2.58 | 2.58 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c4CSjdAY) | excellence electronic | Grant |  | AliExpress |
| Gemfan 51499 5in 3-Blade Props (2 pairs) | Part | 1 | 4.46 | 4.46 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c3h08CNa) | Shop1105024031 Store | Grant |  | AliExpress |
| Hobbywing Skywalker V2 40A ESC | Part | 1 | 15.32 | 15.32 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c3FhdAeG) | Kaimanzhuo Store Store | Grant |  | AliExpress |
| 10K Ohm 1/4W Resistor (100pcs pack) | Part | 1 | 2.59 | 2.59 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c4mhvXbE) | JCCON Electronic Component Store | Grant |  | AliExpress |
| 16V 100uF Electrolytic Capacitor (40pcs pack) | Part | 1 | 3.19 | 3.19 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c3xYcewc) | LXQY Store Store | Grant |  | AliExpress |
| GY-521 MPU-6050 Gyro/Accelerometer | Part | 1 | 3.30 | 3.30 | [Link](https://www.google.com/search?q=https://www.aliexpress.com/item/1005008714169630.html%3Fspm%3Da2g0o.cart.0.0.6ec738daM4vBEF%26mp%3D1%26pdp_npi%3D6%2540dis%2521USD%2521USD%2B3.47%2521USD%2B3.30%2521%2521USD%2B3.30%2521%2521%2521%25402102ee9117985506091192866e0f21%252112000046359071860%2521ct%2521PK%25216665188549%2521%25211%25210%2521) | SNVI Snvi Store Official Store | Grant |  | AliExpress |
| Glass Fiber Tape 10mm x 25m | Part | 1 | 3.32 | 3.32 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c2vMb5sy) | GMD Tape Store | Grant | Elevon hinges and reinforcement | AliExpress |
| XT60 Male/Female Connectors (5 pairs) | Part | 1 | 4.15 | 4.15 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c4bJEYmU) | RGeek Official Store | Grant |  | AliExpress |
| 100nF Ceramic Capacitor (50pcs pack) | Part | 1 | 2.41 | 2.41 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c3q7G8vK) | PengLixin Electronics Store | Grant |  | AliExpress |
| EMAX ES08MD II Metal Gear Servo (2pcs) | Part | 1 | 15.54 | 15.54 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c3V0xlK0) | Shop1103569601 Store | Grant |  | AliExpress |
| ESP32-C3 SuperMini Development Board | Part | 1 | 3.13 | 3.13 | [Link](https://www.google.com/search?q=https://www.aliexpress.com/item/1005007951875758.html%3Fspm%3Da2g0o.cart.0.0.6ec738daM4vBEF%26mp%3D1%26pdp_npi%3D6%2540dis%2521USD%2521USD%2B3.30%2521USD%2B3.13%2521%2521USD%2B3.13%2521%2521%2521%25402102ee9117985506091192866e0f21%252112000043002591085%2521ct%2521PK%25216665188549%2521%25211%25210%2521) | HNX DIY Electronic Store | Grant |  | AliExpress |
| NRF24L01+PA+LNA Radio Module with Antenna | Part | 1 | 3.57 | 3.57 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c3eqi4lS) | HNX Electric Store | Grant |  | AliExpress |
| AMS1117-3.3 Regulator (10pcs pack) | Part | 1 | 2.28 | 2.28 | [Link](https://www.google.com/search?q=https://www.aliexpress.com/item/1005005774011848.html%3Fspm%3Da2g0o.cart.0.0.6ec738daM4vBEF%26mp%3D1%26pdp_npi%3D6%2540dis%2521USD%2521USD%2B2.43%2521USD%2B2.28%2521%2521USD%2B2.28%2521%2521%2521%25402102ee9117985506091192866e0f21%252112000034303668176%2521ct%2521PK%25216665188549%2521%25211%25210%2521) | Two Or Three Transistor Specialty Stores Store | Grant |  | AliExpress |
| FlyingRC 5A BEC Module | Part | 1 | 4.68 | 4.68 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c3gL8kne) | Kaimanzhuo Store | Grant |  | AliExpress |
| SUN FUN 2207 1750KV Brushless Motor | Part | 1 | 12.84 | 12.84 | [Link](https://www.google.com/search?q=https://www.aliexpress.com/item/32961737746.html%3Fspm%3Da2g0o.cart.0.0.6ec738daM4vBEF%26mp%3D1%26pdp_npi%3D6%2540dis%2521USD%2521USD%2B21.40%2521USD%2B12.84%2521%2521USD%2B12.84%2521%2521%2521%25402102ee9117985506091192866e0f21%252112000025612454827%2521ct%2521PK%25216665188549%2521%25211%25210%2521) | U-Angel-1988 Official Store | Grant |  | AliExpress |
| 4S 2200mAh 150C LiPo Battery (XT60) | Part | 1 | 20.55 | 20.55 | [Link](https://www.google.com/search?q=https://s.click.aliexpress.com/e/_c44HMZLE) | Sustaining Power Store | Grant |  | AliExpress |
| AliExpress discount | Tax or fee | 1 | -2.60 | -2.60 |  | AliExpress | Grant |  | AliExpress |
| Tax | Tax or fee | 1 | 59.56 | 59.56 |  | Customs | Grant | Tax | AliExpress |
| PCB | PCB | 1 | 2.00 | 2.00 |  | JLCPCB | Grant |  | JLCPCB |
| Depron Foam 6mm | Part | 1 | 10.00 | 10.00 | [Link](https://electrobes.com/product/depron-sheet-kt-foam-board-for-diy-aeroplane-model-glider-5mm-thickness/) | Electrobes | Grant |  | Electrobes |
| LiPo Balance Charger | Part | 1 | 10.00 | 10.00 | [Link](https://www.google.com/search?q=https://www.daraz.pk/products/multi-cell-2s-3s-4s-type-c-to-84v-126v-168v-step-up-boost-lipo-polymer-li-ion-charger-74v-111v-148v-18650-lithium-battery-i1954246351-s14015522034.html%3F) | Daraz | Grant | Price has the discount removed | Daraz |
| M3 Screws | Part | 1 | 3.00 | 3.00 |  | Local | Paying myself |  | Local |
| 3D Printed Parts (about 110g) | 3D printed | 1 | 15.88 | 15.88 |  | Local print service | Grant | Estimated weight; 40 PKR/g = 4400 PKR at about 277 PKR/USD | Local |
| PCB Shipping | Shipping | 1 | 12.51 | 12.51 |  | E POST | Grant | PCB shipping |  |
| **Total** |  |  |  | **231.69** |  |  |  |  |  |
| **Grant total** |  |  |  | **228.69** |  |  |  |  |  |

---

## Info
This project was built for **Fabricate Hack Club**. Any feedback would be appreciated!
