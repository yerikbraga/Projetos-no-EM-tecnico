CREATE TABLE jogos (
	id_jogos INTEGER PRIMARY KEY AUTOINCREMENT,
	nomeJogo TEXT NOT NULL,
	genero VARCHAR(30),
	preco REAL NOT NULL
	classificacao VARCHAR(30),
	plataforma VARCHAR(30),
	estoque INTEGER NOT NULL,
);

INSERT INTO jogos(nomeJogo, genero, preco, classificacao, plataforma, estoque)
VALUES ('The last of us', 'terror Sobrevivencia', 'R$399,90', '18 anos', 'Multi plataforma', '50');

INSERT INTO jogos(nomeJogo, genero, preco, classificacao, plataforma, estoque)
VALUES ('Pou', 'Simulação de Animal de Estimação Virtual', 'Gratuito', 'Livre', 'Android e iOS', 'ilimitado');

INSERT INTO jogos(nomeJogo, genero, preco, classificacao, plataforma, estoque)
VALUES ('Zelda Ocarina Of Time', 'ação e aventura', 'R$150-300', 'livre', 'Nintendo 3ds', '32');

INSERT INTO jogos(nomeJogo, genero, preco, classificacao, plataforma, estoque)
VALUES ('pokemon scarlet', 'RPG de Ação', 'R$ 329,90', 'Livre', 'Nintendo Switch', '30');

INSERT INTO jogos(nomeJogo, genero, preco, classificacao, plataforma, estoque)
VALUES ('fortnite', 'Battle Royale', 'Gratuito', 'NR-16 anos', 'Multi Plataforma', 'ilimitado');

INSERT INTO jogos(nomeJogo, genero, preco, classificacao, plataforma, estoque)
VALUES ('Hollow Knight', 'Metroidvania e Ação/Aventura', 'R$ 46,99-74,50', 'A10 Anos', 'Multi Plataforma', '200');

INSERT INTO jogos(nomeJogo, genero, preco, classificacao, plataforma, estoque)
VALUES ('FC26', 'Esportes / Simulação de Futebol', 'R$ 349,00', 'Livre', 'Multi Plataforma', '120');

INSERT INTO jogos(nomeJogo, genero, preco, classificacao, plataforma, estoque)
VALUES ('CS2', 'FPS', 'Gratuito', 'NR-16', 'PC', 'ilimitado');

SELECT * FROM jogos;