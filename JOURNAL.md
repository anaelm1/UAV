---
title: "Flying Wing UAV"
github: "https://github.com/anaelm1/UAV"
description: "This UAV is a Flying Wing with a rear motor for thrust and two elevons to control the direction.\n\nMy last project was an FPV drone, and I wanted to build a VTOL, but while researching, I realized this would be too advanced for me right now. I then came across the Flying Wing design, and this is a lot simpler than a VTOL. The eventual goal with these projects is to build each of the 4 types of UAVs: Quadcopters, Flying Wings, Helicopters, VTOLs. This project will also be a part of my portfolio when applying to colleges.\n\n"
created_at: "2026-12-20"
total_time: "23h"
---

# December 20, 2026: Brainstormed and finalized what I wanted to build
<!-- fabricate:entry 7070 -->

Since my last drone project, I've been waiting for the parts to arrive. Along the way, I came across videos of carbon-fiber UAVs from the UAE and thought they looked really cool, so I spent an hour researching how to build something similar. The ones I saw were flying at Mach speeds with around $2,000 worth of equipment just for the hardware.

Because I don't really have immediate family or friends to bounce ideas off of, I did most of my brainstorming with AI tools like Gemini and Claude. We went back and forth on questions like whether to include a rear wing.

I decided on a rough design that feels realistic to model, print, and assemble. I plan to tackle the flight controller and PCB first, then move on to the 3D-printed body—though I might still swap to cardboard or thermopol later. For now, I am researching the components so that I can design the PCB.

![](https://fabricate.hackclub-assets.com/211c0524e26d334ee7865b0b062c99ea5edc35caa09845022ef4b7d35a460d35/image-jpeg/Gemini_Generated_Image_6d284da4ee4230b7.jpeg)
![](https://fabricate.hackclub-assets.com/48e06b156a0acd33085fbeefe3bf0c01fd1c3ef773c31f7a40ce880fd7cd7457/image-jpeg/Gemini_Generated_Image_6d284da4ee4230b7%20%282%29.jpeg)

**Total time spent: 1h 30m**

# December 20, 2026 (entry 2): Planned out the power rails
<!-- fabricate:entry 7074 -->

As I mentioned in my last vlog, I was going to research the components, and I started with the battery. Between a 3S and a 4S, I went with the 4S for maximum power. Next was the motor, where I picked a 2207 for similar power reasons, followed by the servos and the transmitter.

By that point I had a rough component list, but I was still confused about the power rails, so I sketched them out on paper. Mapping it out showed I'd need a buck converter to step the 4S pack down to 5V for the ESP32 and GY-521, plus an LDO to step down to 3.3V for the transmitter. I also learnt a useful thing: buck converters generate less heat compared to LDOs, so a buck should be used for big voltage drops and an LDO for small drops (like 5.5V to 3.3V).

I also marked out capacitors on the rough drawing. I need to choose the type of all of them, e.g decoupling for noise and smoothing support for the rails. For now, this is my rough circuit layout. I might swap parts like the servos later. For now, I need to add the remaining hardware and read up on servo and transmitter pinouts since it's my first time wiring them. Finally, I realized I still need a receiver/controller to actually fly the UAV, so building a custom transmitter might become a side project.

![](https://fabricate.hackclub-assets.com/aceb56f1ed08256aebfbc424dabd00618468aa1a073dbdb3371002311286433c/image-jpeg/power%20rails%20layout%20.jpeg)

**Total time spent: 1h**

# December 25, 2026: Finalized PCB components
<!-- fabricate:entry 7742 -->

I continued researching the electronics and finalized most of the components—including the motor, servos, LDO, and buck converter. As I locked them in, I reviewed each datasheet to catch mismatches and downloaded the schematics for the rest.

I also checked the pinouts carefully since it's my first time working with several of these parts, especially the nRF transmitter. One problem is that I couldn't find a standard footprint online for my 5V buck converter, so I'll probably have to build it manually.

For the layout, I'm keeping the motor-to-battery path off the PCB—just like I mentioned in my last devlog—to avoid extra-wide traces and power-integrity headaches. I'm also mounting the ESP32-C3 and GY-521 on pin headers instead of hard-soldering them so I can swap or reuse them later. Next, I'll finish saving and finalizing the remaining components, then start working out the PCB.

![](https://fabricate.hackclub-assets.com/22a6c8c464ba72a7be736d7d9ab38aa499d5587a38cfee7c67d020d972f1df9f/image-png/Screenshot%202026-12-24%20195318.png)

**Total time spent: 1h**

# December 25, 2026 (entry 2): Made the Schematics
<!-- fabricate:entry 7783 -->

I imported all the components' libraries into KICAD and then placed them. After this, I finalized all the pin connections, especially the ESP32C3 SuperMini cuz it has 3 pins that are bootstrap pins. I wired all the basic connections and then added the Capacitors. There are 9 capacitors (both types) on the PCB. In my last drone build, I had a fuse as well, but after searching, I realized that it wasn't that important, so I left it. Now I'm gonna design the PCB.

![](https://fabricate.hackclub-assets.com/863e83792c1e1d0523f4f5b1be4811fec2db63b9c34df08226510410aa0fe0cd/image-png/schematics1.png)

**Total time spent: 2h**

# December 26, 2026: Routed the PCB
<!-- fabricate:entry 7803 -->

I started by selecting all the footprints, which was time-consuming because I had to verify each one. For the NRF module, I had accidentally used the smaller module footprint, so I fixed those mistakes. After this, I opened the PCB editor. Initially, the plan was a 50mm by 70mm board with 4 M3 holes, one on each side. I tried multiple orientations, making sure to keep the GY521 in the middle. I still couldn't fit everything in and had to delete the M3 holes. I also increased the width to 55mm which was enough and I started the routing. I also had to make a net class for the high voltage/current power lines cuz they needed to be wider 2mm in this case. After routing and small placement changes. I was done with the PCB. 

The DRC showed me an error which I hadn't seen, which was that two of the GND pins didn't have enough connection with the ground plane. It was because of the wide power lines cutting the GND layer. I moved around the power lines for one of them, and for the second I placed a VIA near it. So, this was something new that I learnt and figured out. Right now, I am getting the PCB rechecked by Claude for any design issues, and then I'll move on to the 3D body.

![](https://fabricate.hackclub-assets.com/0475e02c8694baa40a08c867bf02dab3b8b29bd6d63b4aba75030ee7201bb527/image-png/3D.png)
![](https://fabricate.hackclub-assets.com/1c07f18bba868c2715bb215181498b17c1159be1a4a6a9b95b13ed9d7a8c1919/image-png/Screenshot%202026-12-25%20232729.png)

**Total time spent: 3h**

# December 26, 2026 (entry 2): Fixed issues in the PCB
<!-- fabricate:entry 7873 -->

As I said in my last devlog, I used Claude to recheck my whole board schematic and PCB design, and it pointed out a lot of issues that took a while to fix. The biggest one was that I didn't have a diode, so I couldn't plug the USB on the ESP32 into my laptop while the battery was connected at the same time. I fixed that by adding an SS54 diode. Another issue from the simulations Claude ran was that the ESC signal was going high even when it was supposed to be low, so I added a pull down resistor. Also, the capacitors for the NRF module were way too far away because of limited PCB space, so Claude recommended taking them off the PCB and attaching them directly onto the pins, which I did.

I did a few other fixes too. I added a keep out zone under pin 4 for the heatsink of the AMS1117. One big mistake I missed was that my NRF module was flipped upside down while moving it, which would have messed up the whole build, so I fixed that and rerouted the traces. I also added a lot of vias to the ground to connect both ground planes. At first I put a keep out zone under the antenna area of the NRF module, but I realized that's for the ESP32 module, not the NRF, so I removed it. After that I cleaned up the silkscreen by adding symbol signs, the arrow and diode markings on the SS54, and all the names and capacitor values to make assembly easier.

After getting it rechecked by Claude one more time, there are only two issues left. The M3 screws are still unevenly placed because of limited space, leaving my right side a bit less supported, so I'll probably add a support in the 3D design. Also, I couldn't add a keep out zone for each screw hole because there wasn't enough space, so I'll probably have to use nylon screws to avoid shorting out the circuit. Other than that, the PCB design is complete for now and I'll start working on the 3D model next. I also decided that instead of making a confusing wiring diagram later, I'll add the off board wiring like the motor plus and minus, motor capacitors, and the battery's three phase wiring in the schematic, and just exclude them from the PCB like I did for the NRF capacitors.

![](https://fabricate.hackclub-assets.com/9ae455c08dd01ac5870616da77887bbe4ef48a65c4c4666eb2c9f0dfc696983d/image-png/pcb2.png)
![](https://fabricate.hackclub-assets.com/f0bc7fa7bf324551dfac3703a1b889fbf5ce23c23814bcd410f56aa2df1a9442/image-png/PCB3D.png)
![](https://fabricate.hackclub-assets.com/340232c00f785c2a02d22923bb0f9adccad6b4839fb800a6c063c02cfa631a09/image-png/schematics2.png)

**Total time spent: 2h**

# December 26, 2026 (entry 3): Started work on the 3D model
<!-- fabricate:entry 7926 -->

I started working on the 3D design. First, I downloaded the 3D models for the motor and the servo, and finalized a battery from AliExpress so I would have its dimensions too. I took inspiration from a YouTube video by Adam Hajek and decided to build something similar to his. I initially planned around a 640mm wingspan, though it ended up a bit different while building because of how I shaped the pointed front.

I went with a hybrid style design where the base and wings are foam, the PCB back plate, motor mount, and servo mounts are 3D printed, and a carbon spar supports the whole frame. So far, I have made the base plate with cutouts for the battery, PCB, servos, and flaps or elevons. Working on the base was tough because terms like tip chord and root chord were confusing to me, and I kept going in circles fixing the sketch multiple times.

I also looked into the center of mass since aircraft build videos really focus on center of gravity, which is why I put the battery toward the front. Next up, I am working on the PCB mount, then the motor mount, the upper foam layer, and the servo mounts.

![](https://fabricate.hackclub-assets.com/119e6dc1e34bfff4c4306c0aada45030cb60b65dcdaac1591a9738455e302d9d/image-png/3d2.png)

**Total time spent: 2h 18m**

# December 27, 2026: Made Motor and PCB mounts
<!-- fabricate:entry 7976 -->

After finishing the base part in the last session, I started working on the PCB mount, which was a pretty simple support for the PCB. I had also planned to make the PCB and motor mounts as one continuous part, but that would transfer the motor's vibrations to the PCB, so I scrapped the idea. I moved on to the motor mount, which was a lot more complex. Since I had already downloaded the motor's STEP file, I modeled the basics around it and built a U-bracket that locks onto the 6 mm lower layer.

One thing I really struggled with was drawing the triangle ribs for support. I didn't know how to do them, so I watched a few videos and learned that. It turned out to be really simple, and I think knowing how to draw ribs will help me in a lot of future projects.

Designing both mounts took a long while. After that, I added the carbon rod, though I couldn't make it a separate component since I hit my Fusion document limit. Then I put the motor mount and PCB mount onto the main body and roughly assembled them. Mostly the stepper motor mount, the flaps, and the upper foam layer are left now, so I'll work on those next.

![](https://fabricate.hackclub-assets.com/9776af1ba99a248b065fa876b9a63cca1b1cd9e7f8f61c18ca40dfda6ac8b889/image-png/3d3.png)
![](https://fabricate.hackclub-assets.com/b38c29f837aebf81935bca65579e3d457fb413667e343025088c70a585219542/image-png/motor%20mount%202.png)
![](https://fabricate.hackclub-assets.com/85463be8db1ac4c8251261a682fbca2624e4cfa952544d3dd053bebf0d54aced/image-png/Pcb%20mount.png)

**Total time spent: 2h 30m**

# December 29, 2026: Made the upper foam layer, elvons, stablizers
<!-- fabricate:entry 8347 -->

I continued working on the 3D model. I started by adding a cuboid with the rough dimensions of the battery as a placeholder. Then I imported the servos and placed them in the lower foam body. After that, I started working on the upper foam plate and sketched the upper foam layer.

Next, I tried cutting the edges of the top foam layer at the tip at a 45 degree angle to make it more streamlined. I had a really hard time since I did not know how to cut an already made object at an angle, so I watched a few videos. I learned about construction planes and how to use the plane at angle feature to make a plane at an angle and then extrude outwards to make the edge. I think this feature is going to be really helpful later on as well.

After making the front edges in the angled shape, I started working on the flaps, which was really difficult and took a lot of time. Since I already knew about construction planes, I made the rectangular part, added a construction plane at an offset, drew a line on it, and used the loft tool, which I also learned while making the slant edges of the upper foam layer. After that, I made the side stabilizers and used the same construction plane at an angle technique to cut them as well. Now I have a rough design of the drone ready. Next I will probably put it into Claude to confirm the aerodynamics and see if it will actually fly, and make any changes it tells me.

Also, the carbon rod is now hidden between the upper and lower foam layers.

![](https://fabricate.hackclub-assets.com/df508aa3767a9cce171747483835b060c6cb19ed867a4405fd8055558c642f23/image-png/3d4.png)

**Total time spent: 2h 30m**

# December 29, 2026 (entry 2): Fixed issues told by Claude
<!-- fabricate:entry 8354 -->

I gave the PCB and the model files to Claude and asked it to run a detailed check and see whether everything works and whether it will fly. Claude pointed out a lot of issues, so I fixed them one by one. The first one was that the battery was still in the middle instead of the front, which meant the center of gravity was at the back and tail heavy wings cannot fly. I started by moving the battery up ahead by 7 mm, but that took really long because I had cut the front end of the wing at an angle earlier. After a few tries, I had to refill the whole part, move it ahead, and cut it at the angle again.

Other than that, the motor was a bit to the right instead of centered, so I re centered it. I had also completely forgotten that the propeller would be 5 inches, so while landing, the plane would hit the ground and damage the propeller. I did not want to add landing gear since it would make the plane heavier and harder to manage, so instead I used the sideways stabilizers and added smaller ones on the back side to help stabilize the plane and act as landing support. I also moved the carbon fiber rod up a bit since it was only in the lower foam part, moved the elevons so they were 75 mm away from the center line, and rounded the leading edge of the elevon.

While simulating the PCB, Claude found that the ESP32 C3 should have a power store capacitor. I added a 100 nF one, but did not include it on the PCB since I would have to move stuff around, so I put it in the schematic and made it solder onto the pins. After a second check, Claude pointed out that the battery was still too close to the middle and there was no space left at the front of the nose, so it recommended adding a nose pod to move the battery further ahead. I did not want one because I thought it would look really ugly, but in the end I quickly designed a nose pod to keep the battery in front of the leading edge of the foam and fix the center of gravity. After a few small fixes, I rendered a few images, saved all the files separately as STEP files, and saved the main file as a Fusion file.

I also learnt about the Section Analysis tool, which was really cool!

![](https://fabricate.hackclub-assets.com/7a60222847518739823c2b48f9aa80a8034d56c0ea8cde7af506581115aa84a6/image-png/3d6.png)
![](https://fabricate.hackclub-assets.com/40aeae590f57d381e812ad1448edc1387884ea9be7e47ab7bb8d2ebfd872d24f/image-png/3drender.png)
![](https://fabricate.hackclub-assets.com/c6460c0787c2aaf59adf8c2b50d055a6aafbda67ed02984411427d9adeed41ee/image-png/3drender2.png)

**Total time spent: 2h**

# December 29, 2026 (entry 3): Made the BOM
<!-- fabricate:entry 8418 -->

I started working on the BOM itself since the design was complete now, and I thought it would take me half an hour or an hour at most, but it was really time consuming and boring. I started off by adding all the components from the PCB design on AliExpress to the cart one by one, along with other components like the motor and the ESC. The total was rising way too fast because everything was really expensive for some reason. Even the ESC itself was $30, and the motor was like $50, so the total was coming out way too high, and I did not think I would get that much of a grant.

So I went back and started changing things up. I lowered the ESC  current, lowered the battery mAh, and made similar changes. A lot of parts like Depron foam were on AliExpress for really high prices. In the end, I decided to buy the Depron foam and small stuff like M3 screws locally instead of putting them in the grant because the total was adding up too fast.

After making changes like that all around, I got my total down to 230 USD. Now that the BOM is done, which took almost two hours, I will work on basic test code for everything so I can test the motors and understand the electronics before writing the full code and then ship the project.

![](https://fabricate.hackclub-assets.com/8226c72835f0c1cd1b0c8da633b16d1a9e8176305a457907ddf756f3a86476e3/image-png/image.png)

**Total time spent: 2h**

# December 29, 2026 (entry 4): Wrote README and testing Firmware
<!-- fabricate:entry 8425 -->

I wrote the README, which is really simple, and I followed the same format as my old project. After writing the README, I started working on the test code itself. As I said, I wanted the test code to be a really simple check that everything works. For the actual flying loop, the PID loop, I plan on writing it when I get the components so I can first check everything out and learn step by step how to do it, rather than using a tutorial right now with no conceptual knowledge.

That's why I just wrote simple test code that initializes the motor and everything else. Then I set up key commands to test the different components, like S to start up the servos so they move up and down, I to initialize the gyroscope, T to tilt the elevons up and down, and separately, R for radio to test that it is transmitting, M and Y to run the motor at a low speed, and X to stop it immediately. I will now start working on the remote controller. 

![](https://fabricate.hackclub-assets.com/7df9183e021e04ff0836cc42337653491ed040f14719f775285b365c44a1f3c5/image-png/image.png)

**Total time spent: 1h 12m**
