// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2UIManagerStrc;
struct Object_140533650;
struct Object_14069F900;
struct Object_14069F900_1;
struct Object_14069F230;
struct Object_14069F230_1;
struct Object_14069F230
{
    void* _unk0x00[2];
};
struct Object_14069F230_1
{
    void* p00;                          // 0x00
};

bool sub_0000000140336790();   // 0x0000000140336790
void* sub_0000000140533650(Object_140533650*);   // 0x0000000140533650
void* sub_000000014069F0A0(int, int, void*, void*, int, int);   // 0x000000014069F0A0
void* sub_000000014069F320(void*, void*, int);   // 0x000000014069F320
void* sub_000000014069F740(void*);   // 0x000000014069F740
void* sub_000000014069F900(Object_14069F900_1*, Object_14069F900*);   // 0x000000014069F900
void* sub_000000014088DC80(void*, void*);   // 0x000000014088DC80
void* sub_000000014088E200(void*, void*, void*);   // 0x000000014088E200
void* sub_000000014158F4B0();   // 0x000000014158F4B0
// iblis: differs structs passed by value are written the way the compiler passes them
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0

// 0x000000014069F230
void* sub_000000014069F230(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = sub_000000014158F4B0();
    if (sub_0000000140336790())
    {
        void* pLocal2 = sub_000000014069F740(sub_0000000140533650((Object_140533650*)sub_000000014158F8B0()));
        if (pLocal2 && sub_000000014088DC80(pLocal2, 0))
        {
            Object_14069F230 tLocal4;
            void* pLocal3 = sub_000000014088E200(pLocal2, &tLocal4, sub_000000014088DC80(pLocal2, 0));
            void* pLocal5;
            pLocal1 = ((Object_14069F230_1*)sub_000000014069F900((Object_14069F900_1*)pLocal3, (Object_14069F900*)(&pLocal5)))->p00;
        }
        else
        {
            return sub_000000014069F320(pArg1, pArg2, nArg3);
        }
    }
    return sub_000000014069F0A0(*(int*)((char*)&pLocal1 + 0), *(int*)((char*)&pLocal1 + 4), pArg1, pArg2, 1, nArg3);
}
