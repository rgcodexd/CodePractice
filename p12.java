public class p12 {
    public static void main(String[] args) {
        int n=4;
        for(int i=1;i<=n;i++){
            //space
            for(int s=n-i;s>=1;s--){
                System.out.print(" ");

            }
            //print ito1
            for(int j=i;j>=1;j--){
                System.out.print("*");
            }
            //print 2`to i
            for(int k=2;k<=i;k++){
                System.out.print("*");
            }

        System.out.println();    
        }
        for(int i=n;i>=1;i--){
            //space
            for(int s=n-i;s>=1;s--){
                System.out.print(" ");

            }
            //print ito1
            for(int j=i;j>=1;j--){
                System.out.print("*");
            }
            //print 2`to i
            for(int k=2;k<=i;k++){
                System.out.print("*");
            }
        
        System.out.println();
        }

        
    }
    
}
