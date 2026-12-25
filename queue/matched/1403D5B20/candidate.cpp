// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object140BAB830;
struct Object_1403D5B20;
struct Object_1403D5B20
{
    void* p00;                              // 0x00
    Object140BAB830* p08;                   // 0x08
};

void sub_00000001403E3B20(void*, Object140BAB830*);   // 0x00000001403E3B20

// 0x00000001403D5B20
void sub_00000001403D5B20(Object_1403D5B20* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001403E3B20(pLocal1, pArg1->p08);
}
