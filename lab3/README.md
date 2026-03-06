            Як можна запустити проєкт
- Запуск через Make

    make
    ./app

- Очищення після збірки

    make clean
    
- Запуск через Docker

    docker build -t cpp-app .
    docker run --rm cpp-app

- Запуск через Docker Compose

    docker compose up --build
