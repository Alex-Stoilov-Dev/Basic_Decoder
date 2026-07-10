# C++ Decoder
This application performs the action of decoding an input string.

It takes in inputs such as:

``3b1a``

And outputs a decoded string

``bbba``

In the last commit, I noticed that the decoding function couldn't properly decode a string like ``12b2a``. This kind of bummed me out, so I re-wrote how the function decodes the target string. 

The new function I implemented is a little bit more clever. It checks the entire string for digits, until it finds a letter. 
Once it does, we know how many digits preced the letter, and we have a queue of the digits. 

The queue is ordered left to right. Meaning the most significant digit is always at the last element. This allows us to "reassemble" the number (12 in this case)
that preceeds the letter b. We multiply 

$$ 2 \text{(digits[j] when  j = 0)} \times 1 \text{(}10^j \text{when j = 0}) $$

or in other words

$$ \text{times to repeat} = \sum^{\text{preceding digits}}_{j=0} digits[j] \times  10^j $$ 

We add that to the ``times_to_repeat`` variable, and so on.

I've made use of newer C++ features, such as ``std::print`` and ``std::println``. This means the code will not compile on version prior to C++23. 
That being said, you can swapout the ``std::print`` and ``std::println`` with ``std::cout`` and the code should be exactly the same.
