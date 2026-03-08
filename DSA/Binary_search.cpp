//always works in sorted 
//for finding anything in sorted array we will use genral knowledge liek if we
//we devide the array then we can see that in which part the element may exist 
//for example 1 2 3 4 5 6 7 we need 6 to search we will devide the array
//1 2 3 4 and 5 6 7 then in second part we can search for 6 because first element is some how close

// we keep low and high pointers split into half by taking middle

/*
void function(arr[], int low, int high,int target){
    if(low>high) return -1;
    int mid=(low+high)/2;
    if(arr[mid]==target){
        return mid;
    }
    else if(target>=arr[mid]){
        function(arr,mid+1,high,target);
    }
    else{
        function(arr,low,mid-1,target);
    }
}*/