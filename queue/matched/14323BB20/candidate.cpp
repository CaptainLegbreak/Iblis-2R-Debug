// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct AFM_StreamRec_FT;
struct Object_14323BB20;
struct Object_14323BB20_1;
struct Object_14323BB20_2;
struct Object_14323BB20_3;
struct Object_14323BB20
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
};
struct Object_14323BB20_1
{
    long long _unk0x00[2];
};
struct Object_14323BB20_2
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14323BB20_3
{
    void* p00;                          // 0x00
};

extern char g_0000000149AAF038[];   // 0x0000000149AAF038
void* sub_00000001431FCE20(void*, int, void*);   // 0x00000001431FCE20
// iblis: differs the object is seen here through a placeholder type of this unit
long sub_000000014323C0F0(unsigned char**, unsigned char*);   // 0x000000014323C0F0
int sub_000000014323C1C0(void*, void*, int);   // 0x000000014323C1C0
char* sub_000000014323C9B0(AFM_StreamRec_FT*);   // 0x000000014323C9B0
char* sub_000000014323CAB0(AFM_StreamRec_FT*);   // 0x000000014323CAB0
extern "C" void* memcpy(void*, const void*, unsigned long long);
extern "C" int strncmp(const char*, const char*, unsigned long long);

// 0x000000014323BB20
int sub_000000014323BB20(Object_14323BB20* pArg1, void* pArg2, int nArg3)
{
    Object_14323BB20_3* pLocal2 = (Object_14323BB20_3*)pArg1->p08;
    if (nArg3 > 5)
    {
        return 0;
    }
    int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        Object_14323BB20_2* pLocal3 = (Object_14323BB20_2*)(&((Object_14323BB20_1*)pArg2)[nLocal1]);
        void* pLocal4;
        if (!pLocal3->n00)
        {
            pLocal4 = sub_000000014323CAB0((AFM_StreamRec_FT*)pLocal2);
        }
        else
        {
            pLocal4 = sub_000000014323C9B0((AFM_StreamRec_FT*)pLocal2);
        }
        if (!pLocal4)
        {
            break;
        }
        unsigned long long nLocal5 = (unsigned long long)((char*)(void*)((char*)pLocal2->p00 - (char*)pLocal4) - 1);
        switch (pLocal3->n00)
        {
        case 0:
        case 1:
        {
            void* pLocal6 = pArg1->p00;
                int nLocal7;
            pLocal3->p08 = sub_00000001431FCE20(pLocal6, (int)(nLocal5 + 1), &nLocal7);
            if (!nLocal7)
            {
                memcpy(pLocal3->p08, pLocal4, nLocal5);
                ((unsigned char*)pLocal3->p08)[nLocal5] = 0;
            }
            break;
        }
        case 2:
            *(int*)((char*)pLocal3 + 8) = sub_000000014323C1C0(&pLocal4, (char*)pLocal4 + nLocal5, 0);
            break;
        case 3:
            *(int*)((char*)pLocal3 + 8) = sub_000000014323C0F0((unsigned char**)(&pLocal4), (unsigned char*)((char*)pLocal4 + nLocal5));
            break;
        case 4:
            *(unsigned char*)((char*)pLocal3 + 8) = nLocal5 == 4 && !strncmp((const char*)pLocal4, (const char*)g_0000000149AAF038, 4) ? true : false;
            break;
        case 5:
            if (pArg1->p18)
            {
                *(int*)((char*)pLocal3 + 8) = ((int (*)(void*, void*, void*))pArg1->p18)(pLocal4, (void*)nLocal5, pArg1->p20);
                break;
            }
            *(int*)((char*)pLocal3 + 8) = 0;
        }
    }
    return nLocal1;
}
