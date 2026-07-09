#main function how mentioened syntax->if __name__ == '__main__':
#instead of switxh case here use match case
#break is not mandatory in python because of indentation (reason )
#incremnt and decrement operator not available in python
#why do while not available in python


class VirtualMachine:
    def __init__(self,tot_mem):  #constructor
        self.tot_mem=tot_mem
        self.used_mem=0

    def allocate(self,amt):  #method
        if self.used_mem+amt>self.tot_mem:#if memory is not available
        
            print("Memory allocation failed")
        else:
            self.used_mem+=amt
            print(f"Allocated {amt}MB of memory. Total used: {self.used_mem}MB")


    def ballon(self,amt):#to deallocate memory used memory//aas we know that if ballon gets more air than required expand more and gets blasted so we use this deallocation
        if(amt<=self.used_mem):
            self.used_mem-=amt
            print(f"Deallocated {amt}MB of memory. Total used: {self.used_mem}MB")
        else:
            print("Deallocation failed. Not enough memory allocated.")    



vm1=VirtualMachine(1024) #creating object of class//constructor is called
vm2=VirtualMachine(2048) #creating object of class//constructor is called
vm1.allocate(512) #calling method of class
vm1.ballon(256) #calling method of class
vm2.allocate(1536) #calling method of class
vm2.ballon(512) #calling method of class





# Memory Management & Fragmentation 
# • Problem: System becomes slow due to inefficient use of memory; fragmented space 
# can’t be reused efficiently.
# #  Virtual Machines in Cloud (e.g., AWS EC2): Use balloon drivers and 
# # memory ballooning to reclaim unused memory dynamically from VMs.