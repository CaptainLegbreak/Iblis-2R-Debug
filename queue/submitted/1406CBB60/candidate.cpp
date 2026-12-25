// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406EBFC0;
struct Object_1406CBB60;
struct Object_1406CBB60
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    float f18;                          // 0x18
    char _unk0x1C[0x4];
    unsigned char n20;                  // 0x20
};

extern char g_0000000149E8B218[];   // 0x0000000149E8B218
void* sub_00000001404ED0E0(void*, void*, void*);   // 0x00000001404ED0E0
void* sub_000000014052DBB0(void*, void*);   // 0x000000014052DBB0
float sub_00000001405352B0(void*);   // 0x00000001405352B0
float sub_000000014057FE60(float, float, float);   // 0x000000014057FE60
void* sub_00000001406EBB20(void*);   // 0x00000001406EBB20
void sub_00000001406EBE70(void*, void*);   // 0x00000001406EBE70
void* sub_00000001406EBFC0(Object_1406EBFC0*, void*);   // 0x00000001406EBFC0
void* sub_00000001419EA9C0(void*);   // 0x00000001419EA9C0

// 0x00000001406CBB60
int sub_00000001406CBB60(void* pArg1, int nArg2)
{
    void* pLocal2;
    sub_00000001419EA9C0(&pLocal2);
    Object_1406CBB60* pLocal3 = (Object_1406CBB60*)sub_00000001406EBFC0((Object_1406EBFC0*)g_0000000149E8B218, pArg1);
    if (pLocal3 != sub_00000001406EBB20(g_0000000149E8B218))
    {
        void* pLocal6;
        int nLocal5;
        float fLocal4 = sub_00000001405352B0(sub_000000014052DBB0(&nLocal5, sub_00000001404ED0E0(&pLocal6, &pLocal2, &pLocal3->n20)));
        float fLocal7 = fLocal4 / pLocal3->f18;
        if (fLocal7 >= 1.0f)
        {
            int nLocal1 = pLocal3->n14;
            sub_00000001406EBE70(g_0000000149E8B218, pLocal3);
            return nLocal1;
        }
        return (int)sub_000000014057FE60((float)pLocal3->n10, (float)pLocal3->n14, fLocal7);
    }
    return nArg2;
}
