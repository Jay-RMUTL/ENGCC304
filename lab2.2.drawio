graph TD
    %% -------------------- START --------------------
    A[Start: customer_mode()]
    B{Initialize: total_cost=0, cart[], inventory stock reserved, continue_selecting=1}
    
    A --> B
    B --> LOOP_SELECT((Select Item Loop))
    
    %% -------------------- ITEM SELECTION LOOP --------------------
    subgraph S1 [1. การเลือกสินค้าใส่ตะกร้า (Selection Loop)]
        LOOP_SELECT --> C[Display Menu: Inventory (with current stock & cart), Total Cost, Options]
        C --> D[Input: item_code (and amount)]
        
        D --> E{Input Read Successfully?}
        E -- No --> F[Output: Invalid Input]
        F --> G[Clear Input Buffer]
        G --> C
        
        E -- Yes --> H{item_code is 1-7 (A Product)?}
        
        H -- Yes --> I{Input amount read & > 0?}
        I -- No --> I_N[Output: Invalid Amount]
        I_N --> G
        
        I -- Yes --> J{Amount <= Available Stock?}
        J -- No --> J_N[Output: Insufficient Stock!]
        J_N --> G
        
        J -- Yes --> K[Process: cart[i] += amount]
        K --> L[Process: total_cost += price * amount]
        L --> M[Process: inventory[i].stock -= amount (Reserve Stock)]
        M --> C
        
        H -- No --> H_N{item_code = 8 (Checkout)?}
        H_N -- Yes --> P_START
        
        H_N -- No --> H_O{item_code = 0 (Cancel)?}
        H_O -- Yes --> O_C[Process: Restore all reserved stock]
        O_C --> Z[End: Return / Cancelled]
        
        H_O -- No --> H_D[Output: Invalid Menu Option]
        H_D --> G
    end
    
    %% -------------------- PAYMENT START --------------------
    P_START((Payment Start))
    P_START --> Q{total_cost == 0?}
    Q -- Yes --> P_N[Output: No Item Selected!]
    P_N --> Z
    
    Q -- No --> LOOP_PAY((Payment Loop))
    
    %% -------------------- PAYMENT LOOP --------------------
    subgraph S2 [2. การชำระเงิน (Payment Loop)]
        LOOP_PAY --> R[Output: Total Cost, Money Inserted]
        R --> S{input_money < total_cost?}
        
        S -- Yes --> T[Input: cash_in (1, 2, 5... 100 or 0)]
        T --> U{Input Read Successfully?}
        U -- No --> U_N[Output: Invalid Input]
        U_N --> G
        
        U -- Yes --> V{cash_in == 0 (Cancel)?}
        V -- Yes --> W[Process: Restore all reserved stock & Refund input_money]
        W --> Z
        
        V -- No --> X{Is cash_in a valid denomination?}
        X -- No --> X_N[Output: Invalid Denomination]
        X_N --> G
        
        X -- Yes --> Y[Process: cash_register update & input_money += cash_in]
        Y --> S
        
        S -- No --> S_N[Process: change = input_money - total_cost]
    end

    %% -------------------- CHANGE --------------------
    S_N --> CH_ATTEMPT[Process: Attempt to make change (Greedy Algorithm)]
    CH_ATTEMPT --> CH_CHECK{remaining_change > 0 (Change Error)?}
    
    CH_CHECK -- Yes --> CH_E[Output: ERROR: Insufficient Change!]
    CH_E --> CH_R[Process: Restore all reserved stock & Full Refund]
    CH_R --> Z
    
    CH_CHECK -- No --> CH_S[Output: Success! Dispense Items & Change]
    CH_S --> Z
    
    %% -------------------- END --------------------
