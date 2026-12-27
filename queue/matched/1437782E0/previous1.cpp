// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void* bcStrCat(void*, void*, void*);   // 0x0000000143776B80
void sub_0000000143778E30(void*, void*, unsigned short);   // 0x0000000143778E30
void* sub_000000014377E140(void*, void*, void*, void*);   // 0x000000014377E140
void* sub_000000014377E750(void*, void*, void*, void*, void*);   // 0x000000014377E750

// one object in the frame
struct Group_1437782E0_1
{
    unsigned short nLocal1;
    unsigned short nLocal3;
};

// 0x00000001437782E0
void* sub_00000001437782E0(void* pArg1, void* pArg2, short nArg3)
{
    Group_1437782E0_1 tGroup1;
    tGroup1.nLocal1 = (unsigned short)nArg3;
    unsigned long long nLocal2 = (unsigned long long)sub_000000014377E750(&pArg1, pArg2, &nArg3, (void*)" (", &tGroup1.nLocal1);
    if (nArg3 >> 15)
    {
        tGroup1.nLocal3 = (unsigned short)nArg3;
        void* pLocal4;
        if ((void*)nLocal2 < pArg2)
        {
            pLocal4 = (char*)pArg2 - nLocal2;
        }
        else
        {
            pLocal4 = 0;
        }
        void* pLocal5 = (char*)pArg1 + nLocal2;
        nLocal2 += (unsigned long long)sub_000000014377E140(&pLocal5, pLocal4, (void*)", ", &tGroup1.nLocal3);
    }
    sub_0000000143778E30(pArg1, pArg2, (unsigned short)nArg3);
    return bcStrCat(pArg1, pArg2, (void*)")");
}
