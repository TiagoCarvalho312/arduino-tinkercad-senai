# Projetos Arduino — Tinkercad Circuits

Projetos velhos, de quando eu estava começando no SENAI, no curso Técnico em Desenvolvimento de Sistemas. Foram feitos no Tinkercad Circuits, com Arduino Uno R3, durante as aulas de Fundamentos de Eletroeletrônica Aplicada e IoT.

Não são projetos novos — estou organizando aqui no GitHub para registrar o que aprendi no começo, com o código original da época, sem reescrever.

## Projetos

### 1. relogio
Relógio minutos:segundos em 4 displays de 7 segmentos multiplexados.
- Hardware: Arduino Uno R3, 2 protoboards, 4 displays de 7 segmentos, 4 transistores NPN, 11 resistores
- Código: `relogio/relogio.ino`
- Como funciona: tabela de segmentos de 0 a 9, multiplexação dos 4 dígitos com `delay(10)` entre eles e contagem de tempo com `millis()`, atualizando a cada 1 segundo.

### 2. semaforo-led
Semáforo com 3 LEDs, em ciclo.
- Hardware: Arduino Uno R3, protoboard, LED verde, LED amarelo, LED vermelho, 3 resistores
- Código: `semaforo-led/semaforo-led.ino`
- Como funciona: cada LED fica aceso por 3 segundos, na ordem verde → amarelo → vermelho, em loop.

### 3. aula-arduino
Exercício de PWM variando o brilho de um LED.
- Hardware: Arduino Uno R3, LED vermelho, 1 resistor
- Código: `aula-arduino/aula-arduino.ino`
- Como funciona: `analogWrite` no pino 5 com valores 102, 153 e 204, 1 segundo cada, em loop.

## Como rodar

1. Abra o Tinkercad Circuits e recrie o circuito com os componentes listados acima, ou
2. Abra o arquivo `.ino` no Arduino IDE, conecte um Arduino Uno e faça o upload.

## Tecnologias

- Arduino (C/C++)
- Tinkercad Circuits
- Eletrônica básica: protoboard, resistores, transistores, displays de 7 segmentos
