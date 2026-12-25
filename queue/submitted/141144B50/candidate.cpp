// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140680A10;
struct Object_141144B50;
struct Object_141144B50_1;
struct Object_141144B50_2;
struct Object_1413E7610_Arg3;
struct Object_1413E7610_Arg3
{
    char _unk0x00[0x18];
};
struct Object_141144B50_2
{
    void* _unk0x00[3];
};
struct Object_141144B50_1
{
    void* _unk0x00[3];
};
struct Object_141144B50
{
    void* _unk0x00[3];
};

void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014128CC60(void*, int);   // 0x000000014128CC60
bool sub_00000001412D3F50(void*, void*);   // 0x00000001412D3F50
void* sub_00000001413E3BA0(void*, void*);   // 0x00000001413E3BA0
void* sub_00000001413E7610(void*, void*, Object_1413E7610_Arg3);   // 0x00000001413E7610
void* sub_00000001413E8A80(void*, void*, void*);   // 0x00000001413E8A80
void* sub_00000001416F7130();   // 0x00000001416F7130
void* sub_00000001416F7360(void*);   // 0x00000001416F7360

// 0x0000000141144B50
void* sub_0000000141144B50(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001416F7360(sub_00000001416F7130());
    void* pLocal2 = sub_000000014128CC60(pLocal1, sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg2)));
    if (pLocal2)
    {
        void* pLocal3 = pLocal2;
        Object_141144B50 tLocal4;
        sub_00000001413E8A80(pLocal3, &tLocal4, &pArg3);
        void* pLocal5 = pLocal2;
        Object_141144B50_1 tLocal6;
        if (sub_00000001412D3F50(&tLocal4, sub_00000001413E3BA0(pLocal5, &tLocal6)))
        {
            void* pLocal7 = pLocal2;
            Object_141144B50 tLocal8;
            tLocal8 = tLocal4;
            Object_141144B50_2 tLocal9;
            return sub_00000001413E7610(pLocal7, &tLocal9, *(Object_1413E7610_Arg3*)(&tLocal8));
        }
    }
}
