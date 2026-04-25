#ifndef HPL_RESOURCE_BASE_H
#define HPL_RESOURCE_BASE_H

#include "../script/ScriptBaseClass.h"

namespace hpl {
    class iResourceBase : public iScriptableBaseClass
    {
    public:
        bool mbLogCreateAndDelete; //0x0000
        char pad_0001[7]; //0x0001
        char* msName; //0x0008
        char pad_0010[56]; //0x0010
        wchar_t* N0000075F; //0x0048
        char pad_0050[56]; //0x0050
    }; //Size: 0x0088
}

#endif // HPL_RESOURCE_BASE_H