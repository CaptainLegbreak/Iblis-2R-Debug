// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14368D7E0;
struct Object_14368D7E0_1;
struct Object_14368D7E0_2;
struct Object_14368D7E0_3;
struct Object_14368D7E0_4;
struct Object_14368D7E0
{
    void* p00;                          // 0x00
};
struct Object_14368D7E0_1
{
    char _unk0x00[0x3E8];
    Object_14368D7E0* p3E8;             // 0x3E8
};
struct Object_14368D7E0_2
{
    long long _unk0x00[16];
};
struct Object_14368D7E0_3
{
    char n00;                           // 0x00
};
struct Object_14368D7E0_4
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADD1BC[];   // 0x0000000149ADD1BC
extern char g_0000000149ADD430[];   // 0x0000000149ADD430
extern char g_0000000149ADD440[];   // 0x0000000149ADD440
extern char g_0000000149ADD450[];   // 0x0000000149ADD450
extern char g_0000000149ADD460[];   // 0x0000000149ADD460
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
int sub_000000014369FAA0(void*, void*);   // 0x000000014369FAA0
void sub_000000014369FCE0(void*, void*, void*);   // 0x000000014369FCE0
void* sub_00000001436C6C10(void*);   // 0x00000001436C6C10
extern "C" char* strcpy(char*, const char*);
int sub_0000000143AD0F10(int);   // 0x0000000143AD0F10

// 0x000000014368D7E0
void* sub_000000014368D7E0(void* pArg1, Object_14368D7E0_1* pArg2)
{
    void* pLocal1 = 0;
    unsigned long long nLocal2 = (unsigned long long)pArg2->p3E8->p00;
    Object_14368D7E0_2 tLocal4;
    unsigned long long nLocal3 = (unsigned long long)(&tLocal4);
    while (((Object_14368D7E0_3*)nLocal2)->n00)
    {
        int nLocal5 = ((Object_14368D7E0_3*)nLocal2)->n00;
        ((Object_14368D7E0_4*)nLocal3)->n00 = (unsigned char)sub_0000000143AD0F10(nLocal5);
        ++nLocal3;
        ++nLocal2;
    }
    strcpy((char*)nLocal3, (const char*)g_0000000149ADD1BC);
    void* pLocal6 = sub_00000001436C6C10(&tLocal4);
    if (!pLocal6 && !sub_000000014369FAA0(g_0000000149ADD430, &tLocal4))
    {
        sub_000000014369FCE0(&tLocal4, &tLocal4, (void*)128);
        pLocal6 = sub_00000001436C6C10(&tLocal4);
    }
    nLocal3 = (unsigned long long)(&tLocal4);
    if (pLocal6)
    {
        pLocal1 = pLocal6;
    }
    else
    {
        nLocal3 = (unsigned long long)g_0000000149ADD440;
        pLocal1 = sub_00000001436C6C10((void*)nLocal3);
        if (!pLocal1)
        {
            nLocal3 = (unsigned long long)g_0000000149ADD450;
            pLocal1 = sub_00000001436C6C10((void*)nLocal3);
        }
    }
    if (pLocal1)
    {
        sub_0000000143694A40(pArg1, g_0000000149ADD460, (void*)nLocal3, pLocal1);
    }
    return pLocal1;
}
