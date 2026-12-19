The **GZCOM Framework** acts as a central coordinator for interfacing with [services](Service.md) and the application, and for registering and unregistering [hooks](Hook.md).
The framework is actually an extension of the [GZCOM Director](GZCOM-Director.md), and also shows properties of a service, having its own `OnTick` and `OnIdle` methods.

Since the game divides work up among other services (including the application instance), one of the most important roles the framework plays is providing methods for getting, adding, and removing services. Particularly, the framework provides `GetSystemService`, which takes the service's ID (as defined by the service) and the interface ID and double pointer to pass to `QueryInterface`.

It also provides methods for adding and removing class instances that implement [cIGZSystemService](https://github.com/nsgomez/gzcom-dll/blob/master/gzcom-dll/include/cIGZSystemService.h). However, for these services to be useful they must also be enabled using `AddToTick` and/or `AddToOnIdle`.

## Framework Identifiers

The GZCOM framework uses 32-bit integers to uniquely identify all classes, directors, interfaces, and services.
Generate a random 32-bit integer and use it.

## See Also
* [GZCOM Director](GZCOM-Director.md)
* [cIGZFramework declaring code](https://github.com/SC4SDK/gzcom-dll/blob/master/gzcom-dll/include/cIGZFrameWork.h)