-- ativa a verificacao das chaves estrangeiras
PRAGMA foreign_keys = ON;

-- tabela q guarda os dados atuais do gato
CREATE TABLE pet (
    id_pet INTEGER PRIMARY KEY AUTOINCREMENT,
    nome TEXT NOT NULL,
    fome INTEGER,
    energia INTEGER,
    humor INTEGER,
    dias_vividos INTEGER
);


-- Tabela que registra os indicadores de cada dia
CREATE TABLE historico (
    id_historico INTEGER PRIMARY KEY AUTOINCREMENT,
    id_pet INTEGER,
    dia INTEGER,
    fome INTEGER,
    energia INTEGER,
    humor INTEGER,

    -- liga o historico ao seu respectivo pet
    FOREIGN KEY (id_pet) REFERENCES pet(id_pet)
);


-- tabela q registra as acoes com o gato
CREATE TABLE acoes (
    id_acao INTEGER PRIMARY KEY AUTOINCREMENT,
    id_pet INTEGER,
    tipo_acao TEXT,
    descricao TEXT,

    -- liga cada acao ao seu pet
    FOREIGN KEY (id_pet) REFERENCES pet(id_pet)
);


-- cadastro dos pets
INSERT INTO pet (nome, fome, energia, humor, dias_vividos)
VALUES
('Abacatudo', 50, 100, 100, 0),
('Ultra Chad', 30, 80, 90, 5),
('Megatron 67', 70, 60, 50, 10),
('Bituca de aviao', 20, 100, 100, 15),
('Cachorro', 90, 30, 40, 3);


-- cadastro do historico dos pet
INSERT INTO historico (id_pet, dia, fome, energia, humor)
VALUES
(1, 1, 50, 90, 100),
(2, 1, 30, 80, 90),
(3, 1, 70, 60, 50),
(4, 1, 20, 100, 100),
(5, 1, 90, 30, 40);


-- cadastro das acoes feitas
INSERT INTO acoes (id_pet, tipo_acao, descricao)
VALUES
(1, 'Alimentar', 'Seu pet recebeu comida'),
(2, 'Dormir', 'Seu pet recuperou energia'),
(3, 'Brincar', 'Seu pet brincou com o dono'),
(4, 'Alimentar', 'Teu pet recebeu comida'),
(5, 'Dormir', 'Teu pet foi descansar');



--deixei o select mais espacado caso precise dele pra ficar vendo a tabela
SELECT * FROM pet;




-- atualiza a energia do pet q tem o ID 1
UPDATE pet
SET energia = 80
WHERE id_pet = 1;

-- exclui uma acao pelo teu ID
DELETE FROM acoes
WHERE id_acao = 5;

-- busca pets com fome acima de 50
SELECT * FROM pet
WHERE fome > 50;

-- busca nome q comeca com M
SELECT * FROM pet
WHERE nome LIKE 'M%';

-- organiza os pets do menor pro maior nivel de energia
SELECT * FROM pet
ORDER BY energia ASC;

-- ordena pelo humor em ordem decrescente
SELECT * FROM pet
ORDER BY humor DESC;

-- soma
SELECT SUM(dias_vividos) FROM pet;

-- media
SELECT AVG(humor) FROM pet;

-- menor valor
SELECT MIN(fome) FROM pet;

-- maior valor
SELECT MAX(energia) FROM pet;



