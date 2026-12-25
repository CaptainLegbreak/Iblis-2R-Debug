// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B1C8F0;
struct Object_144B3C880;
struct Object_144B1C8F0
{
    void* _unk0x00[2];
};

void* sub_0000000144B1CAF0(void*, void*);   // 0x0000000144B1CAF0
bool sub_0000000144B1D660(void*);   // 0x0000000144B1D660
// iblis: differs the result is used here
bool sub_0000000144B1D8D0(void*);   // 0x0000000144B1D8D0
void* sub_0000000144B1D910(void*);   // 0x0000000144B1D910
bool sub_0000000144B3C880(Object_144B3C880*, void*, void*);   // 0x0000000144B3C880
// iblis: differs the result is used here

// 0x0000000144B1C8F0
bool sub_0000000144B1C8F0(void* pArg1, void* pArg2, void* pArg3)
{
    Object_144B1C8F0 tLocal1;
    sub_0000000144B1CAF0(&tLocal1, pArg1);
    if (sub_0000000144B1D8D0(&tLocal1))
    {
        Object_144B3C880* pLocal2 = (Object_144B3C880*)sub_0000000144B1D910(&tLocal1);
        bool bLocal3 = sub_0000000144B3C880(pLocal2, pArg2, pArg3);
        sub_0000000144B1D660(&tLocal1);
        return bLocal3;
    }
    else
    {
        bool bLocal4 = false;
        sub_0000000144B1D660(&tLocal1);
        return bLocal4;
    }
    return sub_0000000144B1D660(&tLocal1);
}
