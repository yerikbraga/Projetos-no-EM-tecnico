CREATE TABLE produto (
	id_produto INTEGER PRIMARY KEY AUTOINCREMENT NOT NULL,
	nomeProduto VARCHAR(65) NOT NULL,
	precoProduto REAL NOT NULL,
	quantidadeProduto INTEGER
);

INSERT INTO produto(nomeProduto, precoProduto, quantidadeProduto)
VALUES ('Mouse Gamer', 59.99, 2);

INSERT INTO produto(nomeProduto, precoProduto, quantidadeProduto)
VALUES ('Teclado Gamer', 159.99, 2);

INSERT INTO produto(nomeProduto, precoProduto, quantidadeProduto)
VALUES ('Cabo USB-C', 9.90, 10);

SELECT nomeProduto, precoProduto FROM produto ORDER BY precoProduto ASC;

SELECT nomeProduto, precoProduto FROM produto ORDER BY precoProduto DESC;

SELECT MIN(precoProduto) AS menor_preco FROM produto;

SELECT MAX(precoProduto) AS maior_preco FROM produto;
