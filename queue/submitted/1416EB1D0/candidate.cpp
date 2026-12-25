// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410006F0;
struct Object_1410006F0_1;
struct Object_1416ED580;

extern int g_0000000149A21920;   // 0x0000000149A21920
extern unsigned char g_000000014ADC93E0;   // 0x000000014ADC93E0
void sub_00000001410006F0(Object_1410006F0*, Object_1410006F0_1*);   // 0x00000001410006F0
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10
int sub_00000001416EAE30(int);   // 0x00000001416EAE30
int sub_00000001416ED200(char*);   // 0x00000001416ED200
int sub_00000001416ED400(void*);   // 0x00000001416ED400
void sub_00000001416ED4C0(int, int, int, int, int, int);   // 0x00000001416ED4C0
// iblis: differs the caller passes 4 bytes
void sub_00000001416ED580(unsigned long long, int, int, int, int, int, int, Object_1416ED580*);   // 0x00000001416ED580

// 0x00000001416EB1D0
void sub_00000001416EB1D0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, unsigned char nArg6, int nArg7, int nArg8)
{
    if (!(char)((unsigned char*)pArg1)[0])
    {
        return;
    }
    int nLocal1 = g_0000000149A21920;
    int nLocal2 = g_0000000149A21920;
    int nLocal4;
    int nLocal3;
    sub_00000001410006F0((Object_1410006F0*)(&nLocal3), (Object_1410006F0_1*)(&nLocal4));
L_16EB22E:;
    int nLocal5 = 5;
    int nLocal6 = sub_00000001416ED200((char*)pArg1) + nArg8;
    int nLocal7 = sub_00000001416ED400(pArg1);
    if (nLocal7 > nLocal4 - 10)
    {
        if (nLocal2 == 1)
        {
            sub_00000001416EAE30(0);
            nLocal2 = 0;
            goto L_16EB22E;
        }
        else
        {
            if (!g_0000000149A21920)
            {
                sub_00000001416EAE30(6);
                nLocal2 = 6;
                goto L_16EB22E;
            }
        }
    }
    int nLocal8 = nArg2;
    int nLocal9 = nArg3;
    nLocal8 = (nLocal8 > 0 ? nLocal8 : 0) < nLocal3 - nLocal6 ? (nLocal8 > 0 ? nLocal8 : 0) : nLocal3 - nLocal6;
    nLocal9 = (nLocal9 > nLocal7 + 5 ? nLocal9 : nLocal7 + 5) < nLocal4 - 5 ? (nLocal9 > nLocal7 + 5 ? nLocal9 : nLocal7 + 5) : nLocal4 - 5;
    if (nArg5)
    {
        if (!g_000000014ADC93E0)
        {
            g_000000014ADC93E0 = sub_00000001416D3C10(80, 0, 0);
        }
        int nLocal10 = nLocal6 * nArg5 >> 7;
        sub_00000001416ED4C0(nLocal8, nLocal9, nLocal10, nLocal7, g_000000014ADC93E0, 1);
        int nLocal11 = nLocal6 - nLocal10;
        if (nLocal11)
        {
            sub_00000001416ED4C0(nLocal8 + nLocal10, nLocal9, nLocal11, nLocal7, 0, 2);
        }
    }
    else
    {
        sub_00000001416ED4C0(nLocal8, nLocal9, nLocal6, nLocal7, 0, nArg7);
    }
    nLocal8 = nArg6 ? nLocal8 : nLocal8 + nArg8 / 2;
    sub_00000001416ED580((unsigned long long)pArg1, nLocal8, nLocal9 - 2, nLocal6, nArg4, nArg6, 5, 0);
    if (nLocal2 != nLocal1)
    {
        sub_00000001416EAE30(nLocal1);
    }
}
