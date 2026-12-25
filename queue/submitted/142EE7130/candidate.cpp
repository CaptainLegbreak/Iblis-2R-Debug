// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EEDC10;
struct Object_142EEDDD0;
struct Object_142EF8E20;

float sub_0000000142ED21C0(float, void*);   // 0x0000000142ED21C0
void* sub_0000000142EED890(Object_142EEDDD0*);   // 0x0000000142EED890
float sub_0000000142EEDC10(Object_142EEDC10*);   // 0x0000000142EEDC10
void* sub_0000000142EF8B50();   // 0x0000000142EF8B50
bool sub_0000000142EF8E20(Object_142EF8E20*);   // 0x0000000142EF8E20

// 0x0000000142EE7130
bool sub_0000000142EE7130(void* pArg1, void* pArg2, void* pArg3)
{
    if (sub_0000000142EF8E20((Object_142EF8E20*)sub_0000000142EF8B50()))
    {
        void* pLocal1 = sub_0000000142EED890((Object_142EEDDD0*)pArg2);
        float fLocal2 = sub_0000000142EEDC10((Object_142EEDC10*)pArg2);
        void* pLocal3 = sub_0000000142EED890((Object_142EEDDD0*)pArg3);
        float fLocal4 = sub_0000000142EEDC10((Object_142EEDC10*)pArg3);
        return sub_0000000142ED21C0(fLocal4, pLocal3) > sub_0000000142ED21C0(fLocal2, pLocal1);
    }
    else
    {
        return false;
    }
}
