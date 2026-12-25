// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143456510;
struct Object_1434539D0;
struct Object_1434539D0_1;
struct Object_1434539D0_2;
struct Object_1434539D0
{
    int n00;                            // 0x00
};
struct Object_1434539D0_1
{
    long long _unk0x00[20];
};
struct Object_1434539D0_2
{
    char n00;                           // 0x00
    unsigned char n01;                  // 0x01
};

int sub_0000000143406590(unsigned char*, int, int, int*);   // 0x0000000143406590
char sub_00000001434536C0(int);   // 0x00000001434536C0
void* sub_00000001434536F0();   // 0x00000001434536F0
int sub_00000001434562B0(void*, void*, int, void*);   // 0x00000001434562B0
int sub_0000000143456510(unsigned long long, void*, int, Object_143456510*);   // 0x0000000143456510
int sub_00000001434566B0(void*, void*, int, void*);   // 0x00000001434566B0
int sub_0000000143456970(char*);   // 0x0000000143456970
int sub_00000001434577B0(void*, unsigned char, void*, int);   // 0x00000001434577B0
extern "C" char* strstr(const char*, const char*);
int sub_000000014534C970(void*, char*, int, void*, int*);   // 0x000000014534C970

// 0x00000001434539D0
int sub_00000001434539D0(void* pArg1, void* pArg2, int nArg3, Object_1434539D0* pArg4)
{
    int nLocal1 = 0;
    if (!pArg4 || sub_00000001434536C0(pArg4->n00))
    {
        return 0;
    }
    unsigned long long nLocal3;
    if (pArg1 && !strstr((const char*)pArg1, "@") && sub_0000000143456970((char*)pArg1) == 1)
    {
        Object_1434539D0_1 tLocal2;
        if (sub_000000014534C970(pArg1, (char*)(&tLocal2), 157, 0, (int*)pArg4) <= 0 || sub_00000001434536C0(pArg4->n00))
        {
            nLocal3 = (unsigned long long)pArg1;
        }
        else
        {
            nLocal3 = (unsigned long long)(&tLocal2);
        }
    }
    else
    {
        if (!pArg1)
        {
            pArg1 = sub_00000001434536F0();
        }
        nLocal3 = (unsigned long long)pArg1;
    }
    sub_00000001434562B0((void*)nLocal3, 0, 0, &nLocal3);
    if (((Object_1434539D0_2*)nLocal3)->n00 == 95 || ((Object_1434539D0_2*)nLocal3)->n00 == 45)
    {
        void* pLocal4;
        sub_0000000143456510(nLocal3 + 1, 0, 0, (Object_143456510*)(&pLocal4));
        if (pLocal4 != (void*)(nLocal3 + 1))
        {
            nLocal3 = (unsigned long long)pLocal4;
        }
        if (((Object_1434539D0_2*)nLocal3)->n00 == 95 || ((Object_1434539D0_2*)nLocal3)->n00 == 45)
        {
            void* pLocal5;
            sub_00000001434566B0((void*)(nLocal3 + 1), 0, 0, &pLocal5);
            if (pLocal5 != (void*)(nLocal3 + 1))
            {
                nLocal3 = (unsigned long long)pLocal5;
            }
            if (((Object_1434539D0_2*)nLocal3)->n00 == 95 || ((Object_1434539D0_2*)nLocal3)->n00 == 45)
            {
                if ((void*)nLocal3 != pLocal5 && ((char)((unsigned char*)((void*)nLocal3))[1] == 95 || (char)((unsigned char*)((void*)nLocal3))[1] == 45))
                {
                    ++nLocal3;
                }
                nLocal1 = sub_00000001434577B0((void*)(nLocal3 + 1), (unsigned char)((Object_1434539D0_2*)nLocal3)->n00, pArg2, nArg3);
            }
        }
    }
    return sub_0000000143406590((unsigned char*)pArg2, nArg3, nLocal1, (int*)pArg4);
}
