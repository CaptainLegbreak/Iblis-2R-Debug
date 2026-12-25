// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D1CAD0;
struct Object_143D1CAD0_1;
struct Object_143D29580;
struct Object_143D49A70;
struct Object_143D1CAD0_1
{
    char _unk0x00[0x28];
};
struct Object_143D1CAD0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
};
struct Object_143D29580
{
    unsigned char n00;                      // 0x00
};

int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_0000000143D19E50(void*, void*);   // 0x0000000143D19E50
bool sub_0000000143D25070(void*, void*, void*, void*);   // 0x0000000143D25070
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000143D29580(Object_143D29580*, void*, void**);   // 0x0000000143D29580
void* sub_0000000143D41DC0(void*, void*);   // 0x0000000143D41DC0
bool sub_0000000143D48510(Object_143D49A70*, void*);   // 0x0000000143D48510
void sub_0000000144B4C600(void*);   // 0x0000000144B4C600
// iblis: differs a destructor, called for a part of the object

// 0x0000000143D1CAD0
bool sub_0000000143D1CAD0(Object_143D29580* pArg1, void* pArg2, void* pArg3, Object_143D49A70* pArg4)
{
    sub_0000000143D48510(pArg4, &pArg1->n00);
    bool bLocal1 = false;
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(pArg2);
    unsigned long long nLocal3;
    unsigned long long nLocal4;
    if (sub_0000000143D25070(pArg1, &pLocal2, &nLocal4, &nLocal3))
    {
        for (unsigned long long nLocal5 = nLocal4; nLocal5 <= nLocal3; ++nLocal5)
        {
            Object_143D1CAD0* pLocal6 = nullptr;
            if (sub_0000000143D29580(pArg1, (void*)nLocal5, (void**)(&pLocal6)) && pLocal6->n0C == 0x4F5349)
            {
                Object_143D1CAD0_1 tLocal7;
                sub_0000000143D41DC0(pArg3, sub_0000000143D19E50(pLocal6, &tLocal7));
                sub_0000000144B4C600(&tLocal7);
                bLocal1 = true;
                break;
            }
        }
    }
    return bLocal1;
}
