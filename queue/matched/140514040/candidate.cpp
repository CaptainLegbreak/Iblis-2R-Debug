// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140514040;
struct Object_14051B390;
struct Object_140514040
{
    char _unk0x00[0x1C8];
};

bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
int sub_0000000140367E00();   // 0x0000000140367E00
void* sub_0000000140512880();   // 0x0000000140512880
bool sub_0000000140512F90(void*, int);   // 0x0000000140512F90
void sub_0000000140515210(void*);   // 0x0000000140515210
void* sub_000000014051AAF0(void*);   // 0x000000014051AAF0
void* sub_000000014051B390(Object_14051B390*);   // 0x000000014051B390
bool sub_0000000141590A90(int);   // 0x0000000141590A90
bool sub_0000000141590B20();   // 0x0000000141590B20

// 0x0000000140514040
bool sub_0000000140514040(void* pArg1)
{
    bool bLocal1 = false;
    if (!sub_0000000140336690() && sub_0000000140336790() && !sub_0000000141590B20())
    {
        Object_14051B390* pLocal2 = (Object_14051B390*)sub_0000000140512880();
        if (!sub_0000000140512F90(pLocal2, sub_0000000140367E00()))
        {
            bLocal1 = sub_0000000141590A90(0);
            Object_14051B390* pLocal3 = pLocal2;
            Object_140514040* pLocal4 = (Object_140514040*)sub_000000014051AAF0(pLocal3);
            for (Object_140514040* pLocal5 = (Object_140514040*)sub_000000014051B390(pLocal3); pLocal4 != pLocal5; ++pLocal4)
            {
                Object_140514040* pLocal6 = pLocal4;
                sub_0000000140515210(pLocal6);
            }
        }
    }
    return bLocal1;
}
