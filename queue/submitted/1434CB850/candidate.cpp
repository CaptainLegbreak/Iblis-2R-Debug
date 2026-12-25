// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1434CB850;
struct Object_1434CB850_1;
struct Object_1434CB850_2;
struct Object_1434CB850_2
{
    void* _unk0x00[26];
};
struct Object_1434CB850_1
{
    void* _unk0x00[26];
};
struct Object_1434CB850
{
    char _unk0x00[0x9D];
};

void* sub_0000000143456210(void*);   // 0x0000000143456210
void* sub_0000000143456260(void*);   // 0x0000000143456260
void* sub_0000000143468F60(void*, void*, void*);   // 0x0000000143468F60
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void sub_000000014346A8E0(void*);   // 0x000000014346A8E0
void* sub_000000014346BED0(void*, void*, void*, void*);   // 0x000000014346BED0
void* sub_000000014346C420(void*, void*, int*, int*);   // 0x000000014346C420
char sub_00000001434CB7C0(int);   // 0x00000001434CB7C0
char sub_00000001434CBED0(int);   // 0x00000001434CBED0
void sub_000000014533DD80(unsigned short*, unsigned char*, int);   // 0x000000014533DD80

// 0x00000001434CB850
void* sub_00000001434CB850(void* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6, int* pArg7)
{
    void* pLocal1 = nullptr;
    void* pLocal2 = nullptr;
    Object_1434CB850 tLocal3 = {};
    int nLocal4 = 0;
    pLocal1 = sub_0000000143468F60(pArg1, pArg2, &nLocal4);
    if (sub_00000001434CB7C0(nLocal4))
    {
        *pArg7 = nLocal4;
        return nullptr;
    }
    else if (nLocal4 == -127 || nLocal4 == -128 && *pArg7 != -127)
        *pArg7 = nLocal4;
    Object_1434CB850_1 tLocal5;
    Object_1434CB850_2 tLocal6;
    for (;;)
    {
        sub_000000014346A8E0(&tLocal6);
        sub_000000014346A8E0(&tLocal5);
        sub_000000014346BED0(pLocal1, pArg3, &tLocal6, &nLocal4);
        if (pArg4)
            sub_000000014346BED0(&tLocal6, pArg4, &tLocal6, &nLocal4);
        if (sub_00000001434CBED0(nLocal4))
        {
            pLocal2 = sub_000000014346C420(&tLocal6, pArg5, (int*)pArg6, &nLocal4);
            if (sub_00000001434CB7C0(nLocal4))
            {
                void* pLocal7 = nullptr;
                *pArg7 = nLocal4;
                nLocal4 = 0;
                if (!strcmp((const char*)pArg3, "Countries"))
                    pLocal7 = sub_0000000143456210(pArg5);
                else if (!strcmp((const char*)pArg3, "Languages"))
                    pLocal7 = sub_0000000143456260(pArg5);
                if (pLocal7 && pArg5 != pLocal7)
                {
                    pLocal2 = sub_000000014346C420(&tLocal6, pLocal7, (int*)pArg6, &nLocal4);
                    if (sub_00000001434CBED0(nLocal4))
                    {
                        *pArg7 = nLocal4;
                        break;
                    }
                }
            }
            else
                break;
        }
        if (sub_00000001434CB7C0(nLocal4))
        {
            int nLocal8 = 0;
            void* pLocal9 = nullptr;
            *pArg7 = nLocal4;
            nLocal4 = 0;
            pLocal9 = sub_000000014346C420(&tLocal6, (void*)"Fallback", &nLocal8, &nLocal4);
            if (sub_00000001434CB7C0(nLocal4))
            {
                *pArg7 = nLocal4;
                break;
            }
            sub_000000014533DD80((unsigned short*)pLocal9, (unsigned char*)(&tLocal3), nLocal8);
            if (!strcmp((const char*)(&tLocal3), (const char*)pArg2))
            {
                *pArg7 = 5;
                break;
            }
            sub_00000001434690E0(pLocal1);
            pLocal1 = sub_0000000143468F60(pArg1, &tLocal3, &nLocal4);
            if (sub_00000001434CB7C0(nLocal4))
            {
                *pArg7 = nLocal4;
                break;
            }
        }
        else
            break;
    }
    sub_00000001434690E0(&tLocal5);
    sub_00000001434690E0(&tLocal6);
    sub_00000001434690E0(pLocal1);
    return pLocal2;
}
