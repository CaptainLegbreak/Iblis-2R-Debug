// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct ImGuiContext;
struct ImVec2;
struct Object_1403D4670;
struct Object_14296D730;
struct Object_14296D730_1;
struct Object_14296D730
{
    char _unk0x00[0x2FA4];
    int n2FA4;                          // 0x2FA4
};
struct Object_14296D730_1
{
    long long _unk0x00[8];
};

extern ImGuiContext* GImGui_00000001434F0E50;   // 0x000000014AFB85C0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void sub_000000014294DFB0();   // 0x000000014294DFB0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F900(void*, unsigned char);   // 0x000000014294F900
bool sub_0000000142959ED0(char const*, bool, int, ImVec2 const&);   // 0x0000000142959ED0
float sub_000000014295EA90(float);   // 0x000000014295EA90
unsigned char sub_00000001429977C0(void*, int);   // 0x00000001429977C0
void sub_00000001429979B0();   // 0x00000001429979B0
void sub_0000000142997AB0(void*, int);   // 0x0000000142997AB0
void sub_000000014299B8E0(void*);   // 0x000000014299B8E0
int sub_0000000142A0F8C0(unsigned char*, long long, void*, ...);   // 0x0000000142A0F8C0

// 0x000000014296D730
void sub_000000014296D730(void* pArg1, int nArg2)
{
    bool nLocal1 = !(nArg2 & 0x700000);
    bool nLocal2 = !(nArg2 & 0x1800000);
    if ((!nLocal1 && !nLocal2) || !sub_00000001429977C0((void*)"context", 0))
    {
        return;
    }
    Object_14296D730* pLocal3 = (Object_14296D730*)GImGui_00000001434F0E50;
    int nLocal4 = pLocal3->n2FA4;
    if (nLocal1)
    {
        if (sub_000000014294F900((void*)"RGB", nLocal4 & 0x100000 ? true : false))
        {
            nLocal4 = nLocal4 & 0xFF8FFFFF | 0x100000;
        }
        if (sub_000000014294F900((void*)"HSV", nLocal4 & 0x200000 ? true : false))
        {
            nLocal4 = nLocal4 & 0xFF8FFFFF | 0x200000;
        }
        if (sub_000000014294F900((void*)"Hex", nLocal4 & 0x400000 ? true : false))
        {
            nLocal4 = nLocal4 & 0xFF8FFFFF | 0x400000;
        }
    }
    if (nLocal2)
    {
        if (nLocal1)
        {
            sub_000000014294DFB0();
        }
        if (sub_000000014294F900((void*)"0..255", nLocal4 & 0x800000 ? true : false))
        {
            nLocal4 = nLocal4 & 0xFE7FFFFF | 0x800000;
        }
        if (sub_000000014294F900((void*)"0.00..1.00", nLocal4 & 0x1000000 ? true : false))
        {
            nLocal4 = nLocal4 & 0xFE7FFFFF | 0x1000000;
        }
    }
    if (nLocal1 || nLocal2)
    {
        sub_000000014294DFB0();
    }
    void* pLocal5;
    if (sub_000000014294EC40((void*)"Copy as..", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), -1.0f, 0.0f)))
    {
        sub_0000000142997AB0((void*)"Copy", 0);
    }
    if (sub_00000001429977C0((void*)"Copy", 0))
    {
        int nLocal6 = (int)(sub_000000014295EA90(((float*)pArg1)[0]) * 255.0f + 0.5f);
        int nLocal7 = (int)(sub_000000014295EA90(((float*)pArg1)[1]) * 255.0f + 0.5f);
        int nLocal8 = (int)(sub_000000014295EA90(((float*)pArg1)[2]) * 255.0f + 0.5f);
        int nLocal9 = nArg2 & 2 ? 255 : (int)(sub_000000014295EA90(((float*)pArg1)[3]) * 255.0f + 0.5f);
        Object_14296D730_1 tLocal10;
        sub_0000000142A0F8C0((unsigned char*)(&tLocal10), 64, (void*)"(%.3ff, %.3ff, %.3ff, %.3ff)", (double)((float*)pArg1)[0], (double)((float*)pArg1)[1], (double)((float*)pArg1)[2], (double)(nArg2 & 2 ? 1.0f : ((float*)pArg1)[3]));
        void* pLocal11;
        if (sub_0000000142959ED0((char const*)(&tLocal10), 0, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal11), 0.0f, 0.0f)))
        {
            sub_000000014299B8E0(&tLocal10);
        }
        sub_0000000142A0F8C0((unsigned char*)(&tLocal10), 64, (void*)"(%d,%d,%d,%d)", nLocal6, nLocal7, nLocal8, nLocal9);
        void* pLocal12;
        if (sub_0000000142959ED0((char const*)(&tLocal10), 0, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal12), 0.0f, 0.0f)))
        {
            sub_000000014299B8E0(&tLocal10);
        }
        sub_0000000142A0F8C0((unsigned char*)(&tLocal10), 64, (void*)"#%02X%02X%02X", nLocal6, nLocal7, nLocal8);
        void* pLocal13;
        if (sub_0000000142959ED0((char const*)(&tLocal10), 0, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f)))
        {
            sub_000000014299B8E0(&tLocal10);
        }
        if (!(nArg2 & 2))
        {
            sub_0000000142A0F8C0((unsigned char*)(&tLocal10), 64, (void*)"#%02X%02X%02X%02X", nLocal6, nLocal7, nLocal8, nLocal9);
            void* pLocal14;
            if (sub_0000000142959ED0((char const*)(&tLocal10), 0, 0, *(ImVec2 const*)sub_00000001403D4670((Object_1403D4670*)(&pLocal14), 0.0f, 0.0f)))
            {
                sub_000000014299B8E0(&tLocal10);
            }
        }
        sub_00000001429979B0();
    }
    pLocal3->n2FA4 = nLocal4;
    sub_00000001429979B0();
}
