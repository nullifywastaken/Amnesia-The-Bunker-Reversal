#ifndef HPL_FONT_DATA_H
#define HPL_FONT_DATA_H

#include <cstdint>

#include "../resources/ResourceBase.h"

namespace hpl {
    class iFontData : public iResourceBase
    {
    public:
        class cLowLevelGraphicsSDL* mpLowLevelGraphics; //0x0000
        class cResources* mpResources; //0x0008
        class cGui* mpGui; //0x0010
        class N0000072A* glyph_begin; //0x0018
        class N00000735* glyph_end; //0x0020
        class N00000740* glyph_cap; //0x0028
        float mfHeight; //0x0030
        uint16_t N0000074B; //0x0034
        char pad_0036[3]; //0x0036
        uint16_t N00000750; //0x0039
    }; //Size: 0x003B

}

#endif //HPL_FONT_DATA_H