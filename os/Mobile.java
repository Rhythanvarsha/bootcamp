class Task extends Thread{
    String name;
    int priority;

    public Task(String n , int p){
        this.name =n;
        this.priority = p;
    }

    public void run(){
        System.out.println("Thread name "+name+" "+"Priority: "+priority);
    }
}


public class Mobile{
    public static void main(String[] args) {
        Task foreground = new Task("Foreground",Thread.MAX_PRIORITY);

        Task background = new Task("Background",Thread.MIN_PRIORITY);

        foreground.start();
 background.start();
        
       
    }
}