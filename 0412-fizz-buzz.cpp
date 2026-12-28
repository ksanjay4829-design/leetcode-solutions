vector<string> fizzBuzz(int n){vector<string>r;for(int i=1;i<=n;i++)r.push_back(i%15==0?"FizzBuzz":i%3==0?"Fizz":i%5==0?"Buzz":to_string(i));return r;}
