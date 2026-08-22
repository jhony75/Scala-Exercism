// interest_rate returns the interest rate for the provided balance.
double interest_rate(double balance) {
    if (balance < 0.0)    return 3.213; // Handles everything under $0
    if (balance < 1000.0) return 0.5;   // Automatically knows balance is >= 0
    if (balance < 5000.0) return 1.621; // Automatically knows balance is >= 1000
    return 2.475;                       // Automatically handles balance >= 5000
}

// yearly_interest calculates the yearly interest for the provided balance.
double yearly_interest(double balance) {
    return balance * (interest_rate(balance) / 100.0);
}

// annual_balance_update calculates the annual balance update, taking into
// account the interest rate.
double annual_balance_update(double balance) {
    return balance + (balance * (interest_rate(balance) / 100.0));
}

// years_until_desired_balance calculates the minimum number of years required
// to reach the desired balance.
int years_until_desired_balance(double balance, double target_balance) {
    // Edge Case Protection: Prevent infinite loops if target is already hit
    if (balance >= target_balance) return 0;
    
    int years = 0;
    
    // Performance Hot Loop
    while (balance < target_balance) {
        // Calculate the multiplier once per year instead of calling two separate functions
        double rate = interest_rate(balance);
        
        // Combined compound math operation
        balance += balance * (rate / 100.0);
        
        years++;
    }
    
    return years;
}