// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_1435B3240;
struct Object_1435B3240
{
    void* _unk0x00[5];
};

void* GetAllocator();   // 0x0000000143537290
void sub_00000001435B3240(Object_1435B3240*);   // 0x00000001435B3240
void* sub_00000001435B3280(void*, void*);   // 0x00000001435B3280
bool sub_00000001435B3310(void*, void*, int);   // 0x00000001435B3310
bool sub_00000001435B3360(void*, void*, void*, void*);   // 0x00000001435B3360

// 0x000000014356E740
bool sub_000000014356E740(void* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_1435B3240 tLocal1;
    sub_00000001435B3280(&tLocal1, GetAllocator());
    bool bLocal2 = sub_00000001435B3310(&tLocal1, pArg1, nArg2);
    if (Byte(bLocal2) != Byte(0))
    {
        bool bLocal3 = bLocal2;
        sub_00000001435B3240(&tLocal1);
        return bLocal3;
    }
    bool bLocal4 = sub_00000001435B3360(&tLocal1, pArg3, pArg4, pArg5);
    sub_00000001435B3240(&tLocal1);
    return bLocal4;
}
