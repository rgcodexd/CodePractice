class p8{
    public static void main(String[] args) {
        int n=5;
        for(int i=1;i<=n;i++ ){
            //space
            for(int j=n-i;j>=0;j--){
                System.out.print(" ");

            }
            //star
            for(int p=1;p<=n;p++){
                System.out.print("*");

            }
        System.out.println();
        } 
    }
}