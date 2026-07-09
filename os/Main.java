class BankAccount{
    private int balance=1000;

    public int getBalance() {
        return balance;
    }

    public void setBalance(int balance) {
        this.balance = balance;
    }
    
    public synchronized void withdraw(int amount_to_withdraw) {//this method is synchronized to prevent multiple threads from accessing it at the same time
        if (amount_to_withdraw <= balance) {
            balance -= amount_to_withdraw;
            System.out.println("Withdrawal successful. New balance: " + balance);
        } else {
            System.out.println("Insufficient funds. Withdrawal failed.");
        }
    }

}




class ATM extends Thread{
    private String username;
    private Long acct_no;
    private BankAccount account;//to access the balance from the bank account
    private int amount_to_withdraw;//amount to withdraw


    public ATM(String username, Long acct_no, BankAccount account, int amount_to_withdraw) {
        this.username = username;
        this.acct_no = acct_no;
        this.account = account;
        this.amount_to_withdraw = amount_to_withdraw;
    }


    public void run() {
        account.withdraw(amount_to_withdraw);
    }
}





public class Main{
    public static void main(String[] args) {
        BankAccount acct=new BankAccount();
        ATM atm1=new ATM("user1", 1001L, acct, 500);
        ATM atm2=new ATM("user2", 1002L, acct, 700);
        ATM atm3=new ATM("user3", 1003L, acct, 300);
        atm1.start();
        atm2.start();
        atm3.start();
    }
}

