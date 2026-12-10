
# 🚦 Semáforo com Arduino

**Curso:** Tecnologia, Robótica e Programação: Cultura Maker e Ensino 5.0

## 1. Apresentação do projeto

Este projeto consiste na montagem e programação de um semáforo utilizando Arduino Uno, três LEDs, resistores e uma protoboard. O circuito simula o funcionamento de um semáforo convencional, com acionamento automático das luzes verde, amarela e vermelha.

A atividade permite explorar conceitos de eletrônica, circuitos elétricos e programação por meio da construção e simulação de um protótipo.

## 2. Objetivos

- Compreender o funcionamento básico do Arduino.
- Identificar componentes eletrônicos e suas funções.
- Desenvolver conhecimentos iniciais de programação.
- Compreender a lógica de funcionamento de um semáforo.
- Estimular a criatividade, a experimentação e a resolução de problemas.

## 3. Componentes utilizados

- 1 Arduino Uno R3;
- 1 protoboard;
- 1 LED vermelho;
- 1 LED amarelo;
- 1 LED verde;
- 3 resistores de 220 Ω;
- Fios jumper.

## 4. Montagem do circuito

Os LEDs foram conectados aos seguintes pinos digitais do Arduino:

| LED | Pino digital | Tempo aceso |
|---|---|---|
| Vermelho | 12 | 5 segundos |
| Amarelo | 11 | 2 segundos |
| Verde | 10 | 4 segundos |

Cada LED possui um resistor de 220 Ω, e o circuito utiliza o GND do Arduino.

## 5. Funcionamento

O programa executa continuamente três etapas:

1. **Verde:** indica passagem permitida, permanecendo aceso por 4 segundos.
2. **Amarelo:** indica atenção, permanecendo aceso por 2 segundos.
3. **Vermelho:** indica parada obrigatória, permanecendo aceso por 5 segundos.

Após a etapa vermelha, o ciclo recomeça automaticamente.

## 6. Código de programação

```cpp
// Semáforo — versão 1
const int VERMELHO = 12;
const int AMARELO = 11;
const int VERDE = 10;

void setup() {
  pinMode(VERMELHO, OUTPUT);
  pinMode(AMARELO, OUTPUT);
  pinMode(VERDE, OUTPUT);
}

void loop() {
  // Fase verde: carros seguem (4 segundos)
  digitalWrite(VERDE, HIGH);
  delay(4000);
  digitalWrite(VERDE, LOW);

  // Fase amarela: atenção (2 segundos)
  digitalWrite(AMARELO, HIGH);
  delay(2000);
  digitalWrite(AMARELO, LOW);

  // Fase vermelha: carros param (5 segundos)
  digitalWrite(VERMELHO, HIGH);
  delay(5000);
  digitalWrite(VERMELHO, LOW);
}
```

## 7. Versionamento no GitHub

O versionamento permite registrar as modificações realizadas no projeto por meio de commits, possibilitando acompanhar sua evolução e comparar diferentes versões do código.

**Primeiro commit:** Adiciona semáforo básico.

Registro da primeira versão do código, com a sequência de acionamento dos três LEDs.

**Segundo commit:** Organiza os tempos em constantes.

Como melhoria, os tempos de cada etapa foram identificados por constantes, facilitando futuras alterações na programação.

### Código da segunda versão

```cpp
// Semáforo — versão 2
const int VERMELHO = 12;
const int AMARELO = 11;
const int VERDE = 10;

const int TEMPO_VERDE = 4000;
const int TEMPO_AMARELO = 2000;
const int TEMPO_VERMELHO = 5000;

void setup() {
  pinMode(VERMELHO, OUTPUT);
  pinMode(AMARELO, OUTPUT);
  pinMode(VERDE, OUTPUT);
}

void loop() {
  digitalWrite(VERDE, HIGH);
  delay(TEMPO_VERDE);
  digitalWrite(VERDE, LOW);

  digitalWrite(AMARELO, HIGH);
  delay(TEMPO_AMARELO);
  digitalWrite(AMARELO, LOW);

  digitalWrite(VERMELHO, HIGH);
  delay(TEMPO_VERMELHO);
  digitalWrite(VERMELHO, LOW);
}
```

## 8. Uso na escola

**Ano/série:** 1ª série do Ensino Médio.

**Componentes curriculares:** Biologia e Ciências da Natureza, com possibilidade de integração com Matemática e Geografia.

Um problema do cotidiano escolar que pode ser trabalhado é a segurança dos estudantes e demais pedestres no entorno da escola, especialmente nos horários de entrada e saída. A travessia de ruas exige atenção e conhecimento da sinalização, sendo importante discutir atitudes responsáveis e prevenção de acidentes.

A atividade começaria com uma conversa sobre as condições de travessia próximas à escola e a função das cores do semáforo. Em seguida, os estudantes seriam organizados em grupos para planejar e montar um protótipo utilizando Arduino, LEDs e resistores. Com o circuito no Tinkercad, poderiam programar a sequência das luzes verde, amarela e vermelha, definir os intervalos de tempo e testar o funcionamento. Durante o desafio, seriam incentivados a identificar erros, revisar o código e explicar as decisões tomadas.

Com essa experiência, os estudantes aprenderiam conceitos básicos de circuitos elétricos, componentes eletrônicos, programação e lógica computacional. Também poderiam trabalhar a organização e a comparação de intervalos de tempo, além de desenvolver raciocínio lógico, criatividade, autonomia e colaboração. A discussão sobre a travessia de pedestres permitiria relacionar o protótipo à educação para o trânsito, à mobilidade urbana e à responsabilidade coletiva.

A proposta se aproxima da Cultura Maker porque os estudantes aprendem construindo, testando e aperfeiçoando um objeto. Assim, a tecnologia é utilizada para explorar uma situação concreta e transformar conhecimentos em uma produção prática.

## 9. Registro do projeto

**Circuito no Tinkercad:** INSIRA AQUI O LINK COMPARTILHÁVEL DO SEU CIRCUITO.

**Imagem do circuito:**

Adicione a captura de tela da montagem do Tinkercad ao repositório com o nome `circuito-semaforo.png`.

![Circuito do semáforo](circuito-semaforo.png)

## 10. Considerações finais

A construção do semáforo possibilitou aplicar conceitos iniciais de programação e eletrônica em um projeto prático. A simulação no Tinkercad facilitou a montagem e os testes, enquanto o GitHub permitiu documentar o código e registrar sua evolução. A atividade demonstra como a experimentação e a criação podem contribuir para uma aprendizagem prática e colaborativa.

