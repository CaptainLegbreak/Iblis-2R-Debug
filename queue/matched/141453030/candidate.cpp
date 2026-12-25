// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403F5630;
struct Object_1410249D0;
struct Object_1410249D0
{
    unsigned char n00;                      // 0x00
};

extern float g_000000014AAC3E98;   // 0x000000014AAC3E98
extern float g_000000014AAC3E9C;   // 0x000000014AAC3E9C
float sub_00000001403F5630(Object_1403F5630*);   // 0x00000001403F5630
void sub_00000001410249D0(Object_1410249D0*, int*, int*);   // 0x00000001410249D0
int sub_0000000141119AD0(void*);   // 0x0000000141119AD0
int sub_00000001416CC840();   // 0x00000001416CC840
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142E6DB00(void*, int, int);   // 0x0000000142E6DB00
void sub_0000000142E6DB50(void*, float, float, int, int);   // 0x0000000142E6DB50
float sub_0000000142E6F0E0(float);   // 0x0000000142E6F0E0

// 0x0000000141453030
void sub_0000000141453030(void* pArg1, Object_1403F5630* pArg2)
{
    Object_1410249D0* pLocal1 = (Object_1410249D0*)sub_0000000142B78350();
    unsigned int nLocal2;
    unsigned int nLocal3;
    sub_00000001410249D0(pLocal1, (int*)(&nLocal2), (int*)(&nLocal3));
    if (sub_0000000141119AD0(pArg2) == 1)
    {
        int nLocal4;
        float fLocal5 = (nLocal4 = sub_00000001416CC840()) == 0 ? g_000000014AAC3E9C : g_000000014AAC3E98;
        float fLocal6 = (float)nLocal2 / (float)nLocal3;
        float fLocal7 = fLocal6 / 1.3333334f;
        fLocal5 *= fLocal7;
        float fLocal8 = fLocal5 * sub_00000001403F5630(pArg2);
        float fLocal9 = fLocal8 / sub_0000000142E6F0E0(4e+02f);
        sub_0000000142E6DB50(pArg2, fLocal9, fLocal9 * (1.0f / fLocal6), nLocal2, nLocal3);
        return;
    }
    sub_0000000142E6DB00(pArg2, nLocal2, nLocal3);
}
