// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FB50D0;
struct Object_143FB50D0_1;
struct Object_143FCCAD0;
struct sub_00000001406463F0_Object;
struct Object_143FB50D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_143FB50D0
{
    sub_00000001406463F0_Object* p00;       // 0x00
    char _unk0x08[0x10];
    unsigned char n18;                      // 0x18
};

bool sub_00000001406463F0(sub_00000001406463F0_Object*);   // 0x00000001406463F0
bool sub_0000000143FB90F0(void*, void*);   // 0x0000000143FB90F0
void* sub_0000000143FB9220(void*);   // 0x0000000143FB9220
void* sub_0000000143FB92F0(void*);   // 0x0000000143FB92F0
bool sub_0000000143FBA600(void*);   // 0x0000000143FBA600
void* sub_0000000143FBC530(void*, void*);   // 0x0000000143FBC530
void* sub_0000000143FBC8B0(void*, void*);   // 0x0000000143FBC8B0
unsigned short sub_0000000143FCCAD0(Object_143FCCAD0*);   // 0x0000000143FCCAD0

// 0x0000000143FB50D0
unsigned short sub_0000000143FB50D0(Object_143FB50D0* pArg1, int nArg2)
{
    unsigned short nLocal1 = 0;
    void* pLocal2 = &pArg1->n18;
    void* pLocal3;
    sub_0000000143FBC530(pLocal2, &pLocal3);
    void* pLocal4;
    sub_0000000143FBC8B0(pLocal2, &pLocal4);
    for (; sub_0000000143FB90F0(&pLocal3, &pLocal4); sub_0000000143FB92F0(&pLocal3))
    {
        Object_143FB50D0_1* pLocal5 = (Object_143FB50D0_1*)sub_0000000143FB9220(&pLocal3);
        Object_143FCCAD0* pLocal6 = (Object_143FCCAD0*)(&pLocal5->n08);
        if (nArg2 == 0 && sub_0000000143FBA600(pLocal6))
            nLocal1 += sub_0000000143FCCAD0(pLocal6);
        else if (nArg2 == 1 && !sub_0000000143FBA600(pLocal6))
            nLocal1 += sub_0000000143FCCAD0(pLocal6);
    }
    if (nArg2 == 1 && pArg1->p00)
        nLocal1 += sub_00000001406463F0(pArg1->p00) ? 1 : 0;
    return nLocal1;
}
