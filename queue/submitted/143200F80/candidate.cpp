// iblis: lang:c
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef struct Object_143200F80 Object_143200F80;
typedef struct Object_143200F80_1 Object_143200F80_1;
struct Object_143200F80_1
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                       // 0x08
};
struct Object_143200F80
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001431FCDB0(void*, int, void*);   // 0x00000001431FCDB0
void* sub_0000000143200C90(void*, void*);   // 0x0000000143200C90
int sub_0000000143200D60(void*, void*);   // 0x0000000143200D60

// 0x0000000143200F80
int sub_0000000143200F80(void* pArg1, void* pArg2, Object_143200F80_1* pArg3, void* pArg4)
{
    Object_143200F80* pLocal1;
    int nLocal2;
    Object_143200F80** pLocal3 = (Object_143200F80**)sub_0000000143200C90(pArg1, pArg3);
    nLocal2 = 0;
    pLocal1 = *pLocal3;
    if (!pLocal1)
    {
        pLocal1 = (Object_143200F80*)sub_00000001431FCDB0(pArg4, 16, &nLocal2);
        if (nLocal2 != 0)
            goto Label8;
        *pLocal3 = pLocal1;
        pLocal1->p00 = pArg1;
        pLocal1->p08 = pArg2;
        if (pArg3->n08 >= pArg3->n00)
        {
            nLocal2 = sub_0000000143200D60(pArg3, pArg4);
            if (nLocal2 != 0)
                goto Label8;
        }
        ++pArg3->n08;
        goto Label8;
    }
    pLocal1->p08 = pArg2;
Label8:
    return nLocal2;
}
