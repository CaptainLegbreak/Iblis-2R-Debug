// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_142CC2FD0;
struct Object_142FE0BB0;
struct PopcornAsset;
struct Object_142FE0BB0
{
    void* _unk0x00[3];
};
struct PopcornAsset
{
    char _unk0x00[0xD8];
    unsigned char nD8;                      // 0xD8
    char _unk0xD9[0xF];
    unsigned char nE8;                      // 0xE8
};

extern char g_0000000147C046B0[];   // 0x0000000147C046B0
extern void* g_0000000149A65E90;   // 0x0000000149A65E90
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_00000001410682E0(void*, void*);   // 0x00000001410682E0
void* sub_0000000141104E90(void*, void*);   // 0x0000000141104E90
void* sub_0000000141119B50(void*);   // 0x0000000141119B50
bool sub_00000001412D3C30(void**, void*);   // 0x00000001412D3C30
void* sub_00000001413AF190();   // 0x00000001413AF190
void* sub_0000000141974FF0();   // 0x0000000141974FF0
bool sub_00000001419755C0(void*, int, unsigned char, int);   // 0x00000001419755C0
void* sub_0000000141A73540(void*);   // 0x0000000141A73540
void* sub_0000000141AF6C70(void*, void*);   // 0x0000000141AF6C70
void* sub_0000000141B06AF0(void*);   // 0x0000000141B06AF0
void sub_0000000141BA7B80(void*);   // 0x0000000141BA7B80
void* sub_0000000142CC2FD0(Object_142CC2FD0*);   // 0x0000000142CC2FD0
void* sub_0000000142CC3690(void*);   // 0x0000000142CC3690
void sub_0000000142DA0A50(void*);   // 0x0000000142DA0A50
bool sub_0000000142DA1650(void*);   // 0x0000000142DA1650
void sub_0000000142FE2400(void*, void*);   // 0x0000000142FE2400
void sub_0000000142FE25D0(void*, void*);   // 0x0000000142FE25D0
void* sub_0000000142FE2F50(void*, void*);   // 0x0000000142FE2F50

// 0x0000000142FE0BB0
void Unload(PopcornAsset* pArg1, unsigned char nArg2)
{
    Object_142FE0BB0 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000147C046B0, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014033DC20(sub_0000000141119B50(pArg1)));
    void* pLocal3 = sub_000000014033DC20(sub_0000000141119B50(pArg1));
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    if (!nArg2)
    {
        void* pLocal4;
        sub_0000000141104E90(&pLocal4, nullptr);
        sub_00000001410682E0(&pArg1->nE8, &pLocal4);
        sub_0000000141066900(&pLocal4);
    }
    void* pLocal5 = &pArg1->nD8;
    if (sub_00000001412D3C30((void**)pLocal5, nullptr))
    {
        void* pLocal6;
        sub_0000000142FE2F50(&pLocal6, pArg1);
        if (g_0000000149A65E90)
        {
            sub_0000000142FE25D0(&pLocal6, sub_0000000142CC3690(sub_00000001413AF190()));
            sub_0000000142FE2400(&pLocal6, sub_0000000142CC2FD0((Object_142CC2FD0*)sub_00000001413AF190()));
        }
        if (g_0000000149A65E90)
            sub_0000000142DA0A50(sub_00000001413AF190());
        if (g_0000000149A65E90)
        {
            while (sub_0000000142DA1650(sub_00000001413AF190()))
            {
                void* pLocal7 = sub_0000000141974FF0();
                sub_00000001419755C0(pLocal7, 2, 255, 1);
            }
            void* pLocal8 = sub_0000000141B06AF0(sub_0000000141A73540(&pArg1->nD8));
            sub_0000000141AF6C70(&pArg1->nD8, nullptr);
            if (pLocal8)
                sub_0000000141BA7B80(pLocal8);
        }
    }
    sub_000000014033AAB0(&tLocal1);
}
