graph TD
    A[Start] --> B(Input N);
    B --> C{For i = 0 to N-1};
    C --> D(Input arr[i]);
    D --> E{Next i};
    E --> F[Print "Index:"];
    F --> G{For i = 0 to N-1};
    G --> H[Print i];
    H --> I{Next i};
    I --> J[Print newline];
    J --> K[Print "Array:"];
    K --> L{For i = 0 to N-1};
    L --> M((isPrime(arr[i])));
    M -- Yes --> N[Print arr[i]];
    M -- No --> O[Print "#"];
    N --> P{Next i};
    O --> P;
    P --> Q[Print newline];
    Q --> R[End];

    subgraph isPrime Function Call
    M
    end
