{
  "version": 1,
  "author": "Udaya sree Thadaka",
  "editor": "wokwi",
  "parts": [
    { "type": "board-esp32-devkit-c-v4", "id": "esp", "top": 57.6, "left": 14.44, "attrs": {} },
    { "type": "wokwi-led", "id": "led1", "top": 150, "left": 234.2, "attrs": { "color": "red" } },
    {
      "type": "wokwi-led",
      "id": "led2",
      "top": 150,
      "left": 157.4,
      "attrs": { "color": "limegreen" }
    },
    {
      "type": "board-ssd1306",
      "id": "oled1",
      "top": 60.74,
      "left": 163.43,
      "attrs": { "i2cAddress": "0x3c" }
    },
    {
      "type": "wokwi-dht22",
      "id": "dht1",
      "top": -124.5,
      "left": 177,
      "attrs": { "temperature": "78.3", "humidity": "96.5" }
    },
    {
      "type": "wokwi-photoresistor-sensor",
      "id": "ldr1",
      "top": 195.2,
      "left": -191.2,
      "attrs": {}
    },
    {
      "type": "wokwi-buzzer",
      "id": "bz1",
      "top": 50.4,
      "left": -142.2,
      "attrs": { "volume": "0.1" }
    },
    {
      "type": "wokwi-resistor",
      "id": "r1",
      "top": 235.2,
      "left": 220.25,
      "rotate": 90,
      "attrs": { "value": "220" }
    },
    {
      "type": "wokwi-resistor",
      "id": "r2",
      "top": 235.2,
      "left": 143.45,
      "rotate": 90,
      "attrs": { "value": "220" }
    }
  ],
  "connections": [
    [ "esp:TX", "$serialMonitor:RX", "", [] ],
    [ "esp:RX", "$serialMonitor:TX", "", [] ],
    [ "oled1:GND", "esp:GND.2", "black", [ "v-9.6", "h-96", "v19.2" ] ],
    [ "oled1:VCC", "esp:3V3", "red", [ "v-28.8", "h-211.05" ] ],
    [ "dht1:VCC", "esp:3V3", "red", [ "v38.4", "h-192", "v57.6" ] ],
    [ "dht1:GND", "esp:GND.2", "black", [ "v28.8", "h-96", "v67.2" ] ],
    [ "ldr1:VCC", "esp:3V3", "red", [ "h-9.6", "v-124.8" ] ],
    [ "ldr1:GND", "esp:GND.1", "black", [ "h0" ] ],
    [ "ldr1:AO", "esp:34", "green", [ "h19.2", "v-115.9" ] ],
    [ "dht1:SDA", "esp:4", "green", [ "v38.4", "h76.9", "v172.8" ] ],
    [ "oled1:SDA", "esp:21", "green", [ "v-19.2", "h57.67", "v105.6", "h-144", "v9.6" ] ],
    [ "oled1:SCL", "esp:22", "green", [ "v-19.2", "h0.3", "v0", "h-86.4", "v67.2" ] ],
    [ "bz1:2", "esp:25", "green", [ "v0" ] ],
    [ "led1:C", "r1:1", "green", [ "v0" ] ],
    [ "r1:2", "esp:GND.1", "green", [ "h0", "v27.6", "h-249.6", "v-86.4", "h9.6" ] ],
    [ "led1:A", "esp:19", "green", [ "v9.6", "h-57.6", "v-19.2" ] ],
    [ "led2:C", "r2:1", "green", [ "v0" ] ],
    [ "r2:2", "esp:GND.1", "green", [ "h0", "v18", "h-163.2", "v-76.8" ] ],
    [ "led2:A", "esp:18", "green", [ "v0", "h-57.6", "v-28.8", "h-9.6" ] ],
    [ "bz1:1", "esp:GND.1", "green", [ "v48", "h96" ] ]
  ],
  "dependencies": {}
}
