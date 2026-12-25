// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1416ED580;
struct Object_1416EB5B0;
struct Object_1416EB5B0_1;
struct Object_1416EB5B0
{
    char _unk0x00[0xA];
    unsigned char n0A;                  // 0x0A
};
struct Object_1416EB5B0_1
{
    char _unk0x00[0x10];
    Object_1416EB5B0* p10;              // 0x10
    char _unk0x18[0x10];
};

extern int g_0000000149A21920;   // 0x0000000149A21920
extern char g_000000014ADC9060[];   // 0x000000014ADC9060
void sub_00000001410006F0(void*, void*);   // 0x00000001410006F0
// iblis: differs the object is seen here through a placeholder type of this unit
int sub_00000001416ED200(char*);   // 0x00000001416ED200
int sub_00000001416ED400(void*);   // 0x00000001416ED400
void sub_00000001416ED4C0(int, int, int, int, int, int);   // 0x00000001416ED4C0
// iblis: differs the caller passes 4 bytes
void sub_00000001416ED580(unsigned long long, int, int, int, int, int, int, Object_1416ED580*);   // 0x00000001416ED580

// 0x00000001416EB5B0
void sub_00000001416EB5B0(void* pArg1, int nArg2, int nArg3, int nArg4, int nArg5, int nArg6)
{
    int nLocal1 = sub_00000001416ED200((char*)pArg1) + 8;
    int nLocal2 = sub_00000001416ED400(pArg1);
    int nLocal3 = nArg2;
    int nLocal4 = nArg3 + 2;
    int nLocal5;
    int nLocal6;
    sub_00000001410006F0(&nLocal5, &nLocal6);
    nLocal3 = (nLocal3 > 0 ? nLocal3 : 0) < nLocal5 - nLocal1 ? (nLocal3 > 0 ? nLocal3 : 0) : nLocal5 - nLocal1;
    nLocal4 = (nLocal4 > nLocal2 ? nLocal4 : nLocal2) < nLocal6 - 31 ? (nLocal4 > nLocal2 ? nLocal4 : nLocal2) : nLocal6 - 31;
    sub_00000001416ED4C0(nLocal3, nLocal4, nLocal1, nLocal2, nArg4, nArg5);
    nLocal4 -= ((Object_1416EB5B0_1*)g_000000014ADC9060)[g_0000000149A21920].p10->n0A * 3 / 10;
    sub_00000001416ED580((unsigned long long)pArg1, nLocal3, nLocal4, nLocal1, nArg6, 1, 5, 0);
}
