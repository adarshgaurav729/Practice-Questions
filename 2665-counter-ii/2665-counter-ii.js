/**
 * @param {integer} init
 * @return { increment: Function, decrement: Function, reset: Function }
 */
var createCounter = function(init) {
  let  con= init;
   function increment(){
    return ++con;
   }
   function decrement(){
    return --con;
   }
   function reset(){
    return (con=init);
   }
   return{ increment, decrement, reset};
};

/**
 * const counter = createCounter(5)
 * counter.increment(); // 6
 * counter.reset(); // 5
 * counter.decrement(); // 4
 */