A **service** is a class that implements [cIGZSystemService](https://github.com/nsgomez/gzcom-dll/blob/master/gzcom-dll/include/cIGZSystemService.h). When registered with the [GZCOM Framework](GZCOM-Framework.md), a service can receive callbacks on each tick and/or on each idle interval, allowing them to perform work for sustained periods of time, rather than having to wait for messages and hook triggers.

On top of having their own interface IDs, a service must also provide its own service ID, which is used by the framework for keeping track of unique services and allowing directors to get instances of them.

For a service to be able to do work, it must also be added to the list of on-tick or on-idle services using `cIGZFrameWork::AddToTick` and `cIGZFrameWork::AddToOnIdle`, respectively. Likewise, a service can suspend this functionality by using `cIGZFrameWork::RemoveFromTick` and `cIGZFrameWork::RemoveFromOnIdle` respectively.

## See Also
* [Hooks](Hook.md)
* [Messages](Message.md)
* [List of Service Declarations](https://github.com/SC4SDK/gzcom-dll/blob/master/gzcom-dll/include/GZServPtrs.h)