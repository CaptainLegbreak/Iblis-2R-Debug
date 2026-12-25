// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1419F8210)(void*, void*, void*);
struct Object_1419F8210;
struct Object_1419F8210
{
    char _unk0x00[0x8];
    Fn_1419F8210 p08;                       // 0x08
};

void* sub_0000000140352190(void*);   // 0x0000000140352190
void* sub_00000001403D20E0(void*);   // 0x00000001403D20E0
void* sub_00000001403DC6B0(void*);   // 0x00000001403DC6B0

// 0x00000001419F8210
void sub_00000001419F8210(void* pArg1, int nArg2, void* pArg3)
{
    Object_1419F8210** pLocal1 = (Object_1419F8210**)sub_00000001403DC6B0(pArg1);
    Fn_1419F8210 pLocal2 = (*pLocal1)->p08;
    void* pLocal3 = sub_0000000140352190(&pArg3);
    void* pLocal4 = sub_00000001403D20E0(&nArg2);
    pLocal2(pLocal1, pLocal4, pLocal3);
}
