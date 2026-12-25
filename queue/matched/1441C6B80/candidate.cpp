// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441CF3A0;
struct Object_1441C6B80;
struct Object_1441C6B80_1;
struct Object_1441C6B80_2;
struct Object_1441C6B80_3;
struct Object_1441C6B80_4;
struct Object_1441C6B80
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x77];
    void* p78;                          // 0x78
};
struct Object_1441C6B80_1
{
    Object_1441C6B80_3* p00;            // 0x00
    Object_1441C6B80* p08;              // 0x08
};
struct Object_1441C6B80_2
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
    unsigned int n10;                   // 0x10
    char _unk0x14[0x4];
    void* p18;                          // 0x18
};
struct Object_1441C6B80_3
{
    int n00;                            // 0x00
};
struct Object_1441C6B80_4
{
    unsigned int n00;                   // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};

void* sub_00000001441C3CF0(unsigned long long, void*);   // 0x00000001441C3CF0
int sub_00000001441CF3A0(Object_1441CF3A0*, unsigned long long, unsigned int);   // 0x00000001441CF3A0
int sub_00000001441D0EB0(void*, int*);   // 0x00000001441D0EB0
void* sub_00000001441E0690(long long, long long);   // 0x00000001441E0690

// 0x00000001441C6B80
int sub_00000001441C6B80(Object_1441C6B80_1* pArg1, Object_1441C6B80_2* pArg2)
{
    if (!sub_00000001441D0EB0((void*)(*(long long*)((char*)(&pArg1->p08->n00) + 120)), (int*)(&pArg2->n00)))
    {
        return 0;
    }
    if (pArg2->n00 > 0)
    {
        void* pLocal1 = sub_00000001441C3CF0((unsigned long long)pArg2->n00, (void*)1);
        pArg2->p08 = pLocal1;
        if (!pLocal1)
        {
            pArg1->p00->n00 = 8;
            return 0;
        }
        if (!sub_00000001441CF3A0((Object_1441CF3A0*)pArg1->p08->p78, (unsigned long long)pArg2->p08, pArg2->n00))
        {
            return 0;
        }
        ((unsigned char*)pArg2->p08)[pArg2->n00] = 0;
    }
    else
    {
        pArg2->p08 = 0;
    }
    if (!sub_00000001441D0EB0((void*)(*(long long*)((char*)(&pArg1->p08->n00) + 120)), (int*)(&pArg2->n10)))
    {
        return 0;
    }
    if (pArg2->n10 > 0)
    {
        void* pLocal2 = sub_00000001441E0690((unsigned long long)pArg2->n10, 16);
        pArg2->p18 = pLocal2;
        if (!pLocal2)
        {
            pArg1->p00->n00 = 8;
            return 0;
        }
        unsigned int nLocal3 = 0;
        for (; nLocal3 < pArg2->n10; ++nLocal3)
        {
            if (!sub_00000001441D0EB0((void*)(*(long long*)((char*)(&pArg1->p08->n00) + 120)), (int*)(&((Object_1441C6B80_4*)pArg2->p18)[nLocal3].n00)))
            {
                return 0;
            }
            if (((Object_1441C6B80_4*)pArg2->p18)[nLocal3].n00 > 0)
            {
                void* pLocal4 = sub_00000001441C3CF0((unsigned long long)((Object_1441C6B80_4*)pArg2->p18)[nLocal3].n00, (void*)1);
                ((Object_1441C6B80_4*)pArg2->p18)[nLocal3].p08 = pLocal4;
                if (!pLocal4)
                {
                    pArg1->p00->n00 = 8;
                    return 0;
                }
                if (!sub_00000001441CF3A0((Object_1441CF3A0*)pArg1->p08->p78, (unsigned long long)((Object_1441C6B80_4*)pArg2->p18)[nLocal3].p08, ((Object_1441C6B80_4*)pArg2->p18)[nLocal3].n00))
                {
                    return 0;
                }
                ((unsigned char*)((Object_1441C6B80_4*)pArg2->p18)[nLocal3].p08)[((Object_1441C6B80_4*)pArg2->p18)[nLocal3].n00] = 0;
            }
            else
            {
                ((Object_1441C6B80_4*)pArg2->p18)[nLocal3].p08 = 0;
            }
        }
    }
    else
    {
        pArg2->p18 = 0;
    }
    return 1;
}
