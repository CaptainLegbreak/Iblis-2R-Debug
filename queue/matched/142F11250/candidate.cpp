// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F11250;
struct Object_142F11250
{
    char _unk0x00[0x5400];
    void* p5400;                        // 0x5400
};

int sub_00000001403D26B0(void*);   // 0x00000001403D26B0

// 0x0000000142F11250
int sub_0000000142F11250(Object_142F11250* pArg1)
{
    return sub_00000001403D26B0((void*)(((long long)((void*)1) << (long long)pArg1->p5400) - 1));
}
