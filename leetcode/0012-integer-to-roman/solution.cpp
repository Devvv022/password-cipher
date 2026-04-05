class Solution {
public:
    string intToRoman(int num) {
        string ans = "";
       
    int count=0;
   
    if (num>=1000){
        
       
             count = num/1000;
        for (int i=0;i<count ;i++){
            ans+= 'M';
        }
        num=num%1000;
        
       
        
    }
    if(num%1000 >=900){
            ans+="CM";
            num=num%100;
        }
    count =0;
     if (num>=500){
        count = num/500;
        for (int i=0;i<count ;i++){
           ans+= 'D';
        }
        num=num%500;
        
    }
    if(num%500 >=400){
            ans+= "CD";
            num=num%100;
        }
    count =0;
     if (num>=100){
        count = num/100;
        for (int i=0;i<count ;i++){
            ans+='C';
        }
        num=num%100;
        
    }
    if(num%100 >=90){
            ans+= "XC";
            num=num%10;
        }
    count =0;
     if (num>=50){
        count = num/50;
        for (int i=0;i<count ;i++){
            ans+= 'L';
        }
        num=num%50;
        
    }
    if(num%50 >=40){
            ans+= "XL";
            num=num%10;
        }
    count =0;
     if (num>=10){
        count = num/10;
        for (int i=0;i<count ;i++){
            ans+= 'X';
        }
        num=num%10;
        
    }if(num%10 >=9){
            ans+= "IX";
            num=num/10;
        }
    count =0;
     if (num>=5){
        count = num/5;
        for (int i=0;i<count ;i++){
           ans+= 'V';
        }
        num=num%5;
        
    }if(num%5 >=4){
            ans+= "IV";
            num=num/5;
        }
    count =0;
     if (num>=0){
        count = num/1;
        for (int i=0;i<count ;i++){
           ans+= 'I';
        }
        num=num/10;}
     
        
    return ans ;
    }
};
