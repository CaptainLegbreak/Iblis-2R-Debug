// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143BA56F0;
struct Object_143BA58C0;
struct Object_143BA5970;
struct Object_143BA5A90;
struct Object_143BA5A90_1;
struct Object_143BA5A90_2;
struct Object_143BA5A90
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned long long n28;             // 0x28
    char _unk0x30[0x4];
    unsigned char n34;                  // 0x34
    char _unk0x35[0x7E3];
    unsigned char n818;                 // 0x818
};
struct Object_143BA5A90_1
{
    unsigned char n00;                  // 0x00
};
struct Object_143BA5A90_2
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000148417DC0[];   // 0x0000000148417DC0
extern char g_0000000148417EC0[];   // 0x0000000148417EC0
int sub_0000000143B98930(void*);   // 0x0000000143B98930
int sub_0000000143BA56F0(Object_143BA56F0*, int);   // 0x0000000143BA56F0
int sub_0000000143BA58C0(Object_143BA58C0*, void*);   // 0x0000000143BA58C0
int sub_0000000143BA5970(Object_143BA5970*, long long, int);   // 0x0000000143BA5970

extern int g_0000000148417E40[];   // 0x0000000148417E40
extern int g_0000000148417F40[];   // 0x0000000148417F40

// 0x0000000143BA5A90
int stbi__parse_huffman_block(Object_143BA5A90* pArg1)
{
    unsigned long long nLocal1 = (unsigned long long)pArg1->p18;
    for (;;)
    {
        int nLocal2 = sub_0000000143BA58C0((Object_143BA58C0*)pArg1, &pArg1->n34);
        if (nLocal2 < 256)
        {
            if (nLocal2 < 0)
            {
                return sub_0000000143B98930((void*)"bad huffman code");
            }
            if (nLocal1 >= pArg1->n28)
            {
                if (!sub_0000000143BA5970((Object_143BA5970*)pArg1, (long long)nLocal1, 1))
                {
                    return 0;
                }
                nLocal1 = (unsigned long long)pArg1->p18;
            }
            ((Object_143BA5A90_1*)nLocal1)->n00 = *(unsigned char*)((char*)&nLocal2 + 0);
            ++nLocal1;
        }
        else
        {
            if (nLocal2 == 256)
            {
                pArg1->p18 = (void*)nLocal1;
                return 1;
            }
            nLocal2 -= 257;
            int nLocal3 = ((int*)g_0000000148417DC0)[nLocal2];
            if (g_0000000148417E40[nLocal2])
            {
                nLocal3 += sub_0000000143BA56F0((Object_143BA56F0*)pArg1, g_0000000148417E40[nLocal2]);
            }
            nLocal2 = sub_0000000143BA58C0((Object_143BA58C0*)pArg1, &pArg1->n818);
            if (nLocal2 < 0)
            {
                return sub_0000000143B98930((void*)"bad huffman code");
            }
            int nLocal4 = ((int*)g_0000000148417EC0)[nLocal2];
            if (g_0000000148417F40[nLocal2])
            {
                nLocal4 += sub_0000000143BA56F0((Object_143BA56F0*)pArg1, g_0000000148417F40[nLocal2]);
            }
            if ((long long)(nLocal1 - (long long)pArg1->p20) < (long long)nLocal4)
            {
                return sub_0000000143B98930((void*)"bad dist");
            }
            if ((void*)(nLocal1 + (long long)nLocal3) > (void*)pArg1->n28)
            {
                if (!sub_0000000143BA5970((Object_143BA5970*)pArg1, (long long)nLocal1, nLocal3))
                {
                    return 0;
                }
                nLocal1 = (unsigned long long)pArg1->p18;
            }
            unsigned long long nLocal5 = nLocal1 - (long long)nLocal4;
            if (nLocal4 == 1)
            {
                unsigned char nLocal6 = ((Object_143BA5A90_2*)nLocal5)->n00;
                if (nLocal3)
                {
                    do
                    {
                        ((Object_143BA5A90_1*)nLocal1)->n00 = nLocal6;
                        ++nLocal1;
                        --nLocal3;
                    } while (nLocal3);
                }
            }
            else
            {
                if (nLocal3)
                {
                    do
                    {
                        unsigned char nLocal7 = ((Object_143BA5A90_2*)nLocal5)->n00;
                        ++nLocal5;
                        ((Object_143BA5A90_1*)nLocal1)->n00 = nLocal7;
                        ++nLocal1;
                        --nLocal3;
                    } while (nLocal3);
                }
            }
        }
    }
}
