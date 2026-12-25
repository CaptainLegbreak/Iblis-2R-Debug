// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ItemsTxt;
struct Object_14102D180;
struct Object_14102D180_1;
struct Object_14102D180_2;
struct Object_14102D180
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x17];
    unsigned char n48;                  // 0x48
    char _unk0x49[0x5F];
    unsigned char nA8;                  // 0xA8
    char _unk0xA9[0x2F];
    unsigned char nD8;                  // 0xD8
};
struct Object_14102D180_1
{
    char _unk0x00[0x80];
    int n80;                            // 0x80
};
struct Object_14102D180_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

void* c_str(void*);   // 0x000000014033DC20
D2ItemsTxt* DataTables_GetItemsTxt(unsigned char, int);   // 0x000000014095E020
void* sub_0000000141035A50(void*, void*);   // 0x0000000141035A50
void* sub_0000000141035AC0(void*, void*);   // 0x0000000141035AC0
void* sub_0000000141035B30(void*, void*);   // 0x0000000141035B30
void* sub_0000000141035C10(void*, void*);   // 0x0000000141035C10
void* sub_00000001410370E0();   // 0x00000001410370E0
void* sub_000000014103A8A0(void*);   // 0x000000014103A8A0
void* sub_000000014103AAC0(void*, void*);   // 0x000000014103AAC0
void DebugTrace(char const*, ...);   // 0x0000000141962F20

// 0x000000014102D180
void* sub_000000014102D180(Object_14102D180* pArg1, int nArg2, unsigned int nArg3)
{
    switch (nArg2)
    {
    case 0:
    {
        void* pLocal1 = pArg1;
        return sub_0000000141035AC0(pLocal1, (void*)(unsigned long long)nArg3);
    }
    case 4:
    {
        Object_14102D180_1* pLocal2 = (Object_14102D180_1*)DataTables_GetItemsTxt(3, nArg3);
        if (pLocal2)
        {
            void* pLocal3 = &pArg1->nD8;
            int nLocal4 = pLocal2->n80;
            Object_14102D180_2* pLocal5 = (Object_14102D180_2*)sub_000000014103AAC0(pLocal3, &nLocal4);
            if (pLocal5 != sub_000000014103A8A0(&pArg1->nD8))
            {
                return c_str(&pLocal5->n08);
            }
            else
            {
                    int nLocal6;
                if ((char)(*(unsigned char*)((char*)pLocal2 + 128)) != 32)
                {
                    nLocal6 = (char)(*(unsigned char*)((char*)pLocal2 + 128));
                }
                else
                {
                    nLocal6 = 0;
                }
                    unsigned char aLocal7[4];
                aLocal7[0] = *(unsigned char*)((char*)&nLocal6 + 0);
                    int nLocal8;
                if ((char)(*(unsigned char*)((char*)pLocal2 + 129)) != 32)
                {
                    nLocal8 = (char)(*(unsigned char*)((char*)pLocal2 + 129));
                }
                else
                {
                    nLocal8 = 0;
                }
                aLocal7[1] = *(unsigned char*)((char*)&nLocal8 + 0);
                    int nLocal9;
                if ((char)(*(unsigned char*)((char*)pLocal2 + 130)) != 32)
                {
                    nLocal9 = (char)(*(unsigned char*)((char*)pLocal2 + 130));
                }
                else
                {
                    nLocal9 = 0;
                }
                aLocal7[2] = *(unsigned char*)((char*)&nLocal9 + 0);
                aLocal7[3] = 0;
                DebugTrace("Unknown item code %s\n", aLocal7);
            }
        }
        break;
    }
    case 1:
    {
        void* pLocal10 = &pArg1->n18;
        return sub_0000000141035AC0(pLocal10, (void*)(unsigned long long)nArg3);
    }
    case 2:
    {
        void* pLocal11 = &pArg1->n30;
        return sub_0000000141035B30(pLocal11, (void*)(unsigned long long)nArg3);
    }
    case 3:
    {
        void* pLocal12 = &pArg1->n48;
        return sub_0000000141035A50(pLocal12, (void*)(unsigned long long)nArg3);
    }
    case 5:
    {
        void* pLocal13 = &pArg1->nA8;
        return sub_0000000141035C10(pLocal13, (void*)(unsigned long long)nArg3);
    }
    }
    return sub_00000001410370E0();
}
