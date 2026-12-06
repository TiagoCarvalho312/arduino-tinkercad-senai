# Projetos Arduino — Tinkercad

Projetos velhos e simples, de quando eu estava começando no SENAI, no Técnico em Desenvolvimento de Sistemas. Fiz no Tinkercad Circuits, com Arduino Uno R3 e código em C++.

Não são projetos novos nem complexos. Só estou organizando aqui pra registrar o que aprendi no começo, com o código original da época.

## relogio

Relógio em minutos e segundos, com 4 displays de 7 segmentos.

Usei Arduino Uno R3, 2 protoboards, 4 displays, 4 transistores e 11 resistores. O código usa uma tabela de segmentos de 0 a 9 e vai trocando os dígitos rapidinho pra parecer que todos estão acesos ao mesmo tempo. A contagem usa millis() e atualiza a cada 1 segundo.

Código: `relogio/relogio.ino`

## semaforo-led

Semáforo com 3 LEDs.

Usei Arduino Uno R3, protoboard, LED verde, amarelo e vermelho, e 3 resistores. Cada LED fica aceso 3 segundos, na ordem verde, amarelo e vermelho, e depois repete.

Código: `semaforo-led/semaforo-led.ino`

## aula-arduino

Exercício de PWM, variando o brilho de um LED.

Usei Arduino Uno R3, um LED vermelho e 1 resistor. O código usa analogWrite no pino 5 com 102, 153 e 204, 1 segundo cada.

Código: `aula-arduino/aula-arduino.ino`

## Como rodar

Dá pra abrir no Tinkercad Circuits e montar o circuito com os componentes de cada projeto, ou abrir o .ino no Arduino IDE e mandar pro Arduino Uno.

## Tecnologias

C++ (Arduino), Arduino Uno R3, Tinkercad Circuits
