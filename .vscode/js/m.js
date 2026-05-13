// let student = {};
// let prop = "age";
// student[prop]=22;
// console.log(student);
// let keyName="marks";
// let student = {
//     name:"Yuvraj",
//     [keyName]:90
// };
// let firstName="Alan";
// let lastName="Turing";
// [firstName,lastName]=[lastName,firstName];

















// 1.Array Length
// let arr=[10,20,30];
// console.log(arr.length);

// 2.toString()
// let arr=[1,2,3];
// console.log(arr.toString());

// 3.at()
// let arr=[10,20,30];
// console.log(arr.at(1));
// console.log(arr.at(-1));

// 4.join()
// let arr=["A","B","C"];
// console.log(arr.join("-"));

// 5.pop()
// let arr=[1,2,3];
// arr.pop();
// console.log(arr);

// 6.push()
// let arr=[1,2];
// arr.push(3);
// console.log(arr);

// 7.shift()
// let arr=[1,2,3];
// arr.shift();
// console.log(arr);

// 8.unshift()
// let arr=[2,3];
// arr.unshift(1);
// console.log(arr);

// 9.Array.isArray()
// let arr=[1,2];
// console.log(Array.isArray(arr));

// 10.delete
// let arr=[1,2,3];
// delete arr[1];
// console.log(arr);

// 11.concat()
// let a=[1,2];
// let b=[3,4];
// console.log(a.concat(b));

// 12.copyWithin()
// let arr=[1,2,3,4];
// arr.copyWithin(0,2);
// console.log(arr);

// 13.flat()
// let arr=[1,[2,3],[4]];
// console.log(arr.flat());

// 14.slice()
// let arr=[1,2,3,4];
// console.log(arr.slice(1,3));

// 15.splice
// let arr=[1,2,3];
// arr.splice(1,1);
// console.log(arr);

// 16.toSpliced()
// let arr=[1,2,3];
// let newArr=arr.toSpliced(1,1);
// console.log(newArr);

// 1.indexOf()
// let arr=[10,20,30,20];
// console.log(arr.indexOf(20));

// 2.lastIndexOf()
// let arr=[10,20,30,20];
// console.log(arr.lastIndexOf(20));

// 3.includes()
// let arr=[10,20,30];
// console.log(arr.includes(20));

// 4.find()
// let arr=[10,25,30];
// let result=arr.find(x=>x>20);
// console.log(result);

// 5.findLast()(Modern JS)
// let arr=[10,25,30];
// let result=arr.findLast(x=>x>20);
// console.log(result);

// 6.findLastIndex()
// let arr=[10,25,30];
// let result=arr.findLastIndex(x=>x>20);
// console.log(result);

// 1.sort()
// let arr=["banana","apple","cherry"];
// arr.sort();
// console.log(arr);

// 2.reverse()
// let arr=["a","b","c"];
// arr.reverse();
// console.log(arr);

// 3.toSorted()(Modern JS)
// let arr=["banana","apple","cherry"];
// let newArr=arr.toSorted();
// console.log(newArr);
// console.log(arr);

// 4.toReversed()
// let arr=["a","b","c"];
// let newArr=arr.toReversed();
// console.log(newArr);

// 5.Sorting Objects
// let students=[
//     {name:"Sambhav",marks:80},
//     {name:"Yuvraj",marks:90},
//     {name:"Armaan",marks:70}
// ];
// students.sort((a,b)=>a.name.localeCompare(b.name));
// console.log(students);
// students.sort((a,b)=>a.marks-b.marks);

// Math.min()
// console.log(Math.min(10,5,20));
// // With Array:
// let arr=[10,5,20];
// console.log(Math.min);
let obj1={a:1};
let obj2=Object.assign({},obj1);
console.log(obj2);

let a=[1,2,3,4];
a.length=0;
console.log(a);

