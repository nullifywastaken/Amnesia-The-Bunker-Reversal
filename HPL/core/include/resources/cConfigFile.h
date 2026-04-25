#ifndef HPL_CONFIGFILE_H
#define HPL_CONFIGFILE_H

class TiXmlDocument;

namespace hpl {
    class cConfigFile
    {
    public:
        char pad_0000[24]; //0x0000
        wchar_t* msFile; //0x0018
        char pad_0020[24]; //0x0020
        TiXmlDocument* mpXmlDoc; //0x0038
        TiXmlDocument* mpXmlDoc_2; //0x0040
    }; //Size: 0x0048
}




#endif // HPL_CONFIGFILE_H