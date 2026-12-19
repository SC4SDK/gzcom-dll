Welcome to the **SimCity 4 GZCOM Reference**. This is intended to serve as a technical reference for programmers who wish to create DLL mods for SimCity 4.

Note that this documentation assumes a basic understanding of C++ and SimCity 4 modding concepts. The following resources are available for more detailed explanations of modding concepts:

* [cppreference](http://en.cppreference.com/w/) for the C++ language and constructs
* [SC4Devotion Wiki](http://wiki.sc4devotion.com/) for information on SimCity 4 structures and functionality
* [SimsWiki](http://simswiki.info/wiki.php?title=Category:InternalFormats) for any information in internal structures in the game that are not referenced on SC4Devotion
   * Note that specific hex instance IDs may not match those in SimCity 4

---

# Understanding the GZCOM

* [Component Object Model](Component-Object-Model.md)
* [GZCOM Directors](GZCOM-Director.md)
* [The GZCOM Framework](GZCOM-Framework.md)
* [Services](Service.md)
* [Hooks](Hook.md)
* [Messages](Message.md)
* [Miscellany](Miscellany.md)

# Code Samples
* [Paul Pedriana's reference code](https://github.com/SC4SDK/gzcom-dll/tree/pedriana)

# References
* [List of Class IDs](https://github.com/SC4SDK/gzcom-dll/blob/master/gzcom-dll/include/GZCLSIDDefs.h)
* [List of Service Definitions](https://github.com/SC4SDK/gzcom-dll/blob/master/gzcom-dll/include/GZServPtrs.h)