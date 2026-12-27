// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1437EBB80;
struct Object_1437EBB80
{
    long long _unk0x00[34];
};

extern int g_0000000148277310;   // 0x0000000148277310
int SStrCmpI(void*, void*);   // 0x0000000140335800
void* sub_00000001437042F0(void*);   // 0x00000001437042F0
void sub_00000001437E99C0(long long, void*, int, int*, int*);   // 0x00000001437E99C0
int sub_00000001437EB2E0(void*);   // 0x00000001437EB2E0

// 0x00000001437EBB80
int sub_00000001437EBB80(void* pArg1)
{
    unsigned char nLocal2 = 0;
    unsigned int nLocal1 = 100;
    unsigned int nLocal3 = 0;
    for (; nLocal3 < 100; ++nLocal3)
    {
        int nLocal6;
        Object_1437EBB80 tLocal4;
        int nLocal5;
        sub_00000001437E99C0(*(long long*)((char*)pArg1 + (long long)g_0000000148277310), &tLocal4, 260, &nLocal5, &nLocal6);
        void* pLocal7 = sub_00000001437042F0(&tLocal4);
        bool nLocal8 = !SStrCmpI(pLocal7, (void*)"kernel32.dll");
        if (nLocal8 && !nLocal2)
        {
            nLocal1 = nLocal3;
        }
        nLocal2 = (unsigned char)nLocal8;
        if (!sub_00000001437EB2E0(pArg1))
        {
            break;
        }
    }
    return nLocal1;
}
