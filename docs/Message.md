One of the main ways for framework types to communicate is using **messages**.

Messages are broadcast by a message server to subscribers, which the framework refers to as message targets.
Subscribers only receive the message codes they subscribed to.

# Message Servers and Targets

The framework has several different types that act as a message server/target pair.

* cIGZMessageServer and cIGZMessageTarget
    * This is an older message server that sends data using a [cGZMessage](https://github.com/SC4SDK/gzcom-dll/blob/master/gzcom-dll/include/cGZMessage.h) type with 5 integer values.
    * Prefer to use cIGZMessageServer2 and cIGZMessageTarget2 when possible.    
* cIGZMessageServer2 and cIGZMessageTarget2
    * This message server sends data using types derived from a [cIGZMessage2](https://github.com/SC4SDK/gzcom-dll/blob/master/gzcom-dll/include/cIGZMessage2.h) interface.

Other types can also implement their own message servers, e.g. [cIGZCheatCodeManager](https://github.com/SC4SDK/gzcom-dll/blob/master/gzcom-dll/include/cIGZCheatCodeManager.h).
