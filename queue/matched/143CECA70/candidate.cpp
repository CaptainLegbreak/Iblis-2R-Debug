// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CECA70;
struct Object_143CECA70
{
    char _unk0x00[0x10];
};

void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_00000001403D3150(void*, int);   // 0x00000001403D3150
// iblis: differs its result is used here
void* sub_00000001403D5300(void*, void*);   // 0x00000001403D5300

// 0x0000000143CECA70
void* sub_0000000143CECA70(void* pArg1, int nArg2)
{
    Object_143CECA70 tLocal1;
    sub_00000001403D3150(&tLocal1, nArg2);
    void* pLocal2 = sub_00000001403D5300(pArg1, &tLocal1);
    sub_0000000140355DA0(&tLocal1);
    return pLocal2;
}
