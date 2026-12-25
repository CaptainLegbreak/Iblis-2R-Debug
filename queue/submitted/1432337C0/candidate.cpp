// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct FT_LibraryRec_;
struct FT_ModuleRec_;
struct FT_ModuleRec_FT;
struct Object_14322DF90;
struct Object_1432337C0;
struct Object_1432337C0_1;
struct Object_1432337C0_2;
struct Object_1432337C0_3;
struct Object_1432337C0
{
    char _unk0x00[0x90];
    Object_1432337C0_2* p90;            // 0x90
    char _unk0x98[0x310];
    void* p3A8;                         // 0x3A8
};
struct Object_1432337C0_1
{
    char _unk0x00[0x24];
    unsigned char n24;                  // 0x24
    char _unk0x25[0x4B3];
    void* p4D8;                         // 0x4D8
    char _unk0x4E0[0xC00];
    void* p10E0;                        // 0x10E0
};
struct Object_1432337C0_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_1432337C0_3
{
    void* p00;                          // 0x00
};

extern char g_0000000149AAEB7C[];   // 0x0000000149AAEB7C
extern char g_0000000149AAEB88[];   // 0x0000000149AAEB88
FT_ModuleRec_* sub_00000001431FC000(FT_LibraryRec_*, char const*);   // 0x00000001431FC000
int sub_00000001431FD1B0(char*, char*, unsigned int);   // 0x00000001431FD1B0
void* ft_module_get_service(FT_ModuleRec_FT*, char const*, unsigned char);   // 0x00000001431FEAE0
void* sub_000000014322DF90(Object_14322DF90*, unsigned int);   // 0x000000014322DF90
// iblis: differs the caller takes 8 bytes

// 0x00000001432337C0
int sub_00000001432337C0(Object_1432337C0* pArg1, unsigned int nArg2, void* pArg3, int nArg4)
{
    Object_1432337C0_1* pLocal2 = (Object_1432337C0_1*)pArg1->p3A8;
    int nLocal1;
    if (pLocal2->n24 == 2)
    {
        void* pLocal3 = pArg1->p90->p08;
        void* pLocal4 = sub_00000001431FC000((FT_LibraryRec_*)pLocal3, (char const*)g_0000000149AAEB7C);
        Object_1432337C0_3* pLocal5 = (Object_1432337C0_3*)ft_module_get_service((FT_ModuleRec_FT*)pLocal4, (char const*)g_0000000149AAEB88, 0);
        if (pLocal5 && pLocal5->p00)
        {
            return ((int (*)(void*, int, void*, int))pLocal5->p00)(pArg1, nArg2, pArg3, nArg4);
            goto L_3233882;
        }
        do
        {
        } while (false);
        nLocal1 = 11;
    }
    else
    {
L_3233882:;
        if (!pLocal2->p10E0)
        {
            do
            {
            } while (false);
            nLocal1 = 11;
        }
        else
        {
            unsigned short nLocal6 = ((unsigned short*)pLocal2->p4D8)[nArg2];
            void* pLocal7 = sub_000000014322DF90((Object_14322DF90*)pLocal2, nLocal6);
            if (pLocal7)
            {
                sub_00000001431FD1B0((char*)pArg3, (char*)pLocal7, nArg4);
            }
            nLocal1 = 0;
        }
    }
    return nLocal1;
}
