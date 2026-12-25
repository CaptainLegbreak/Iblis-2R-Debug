// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B85570;
struct Object_142B85590;
struct Object_142B85570
{
    unsigned char n00;                      // 0x00
};
struct Object_142B85590
{
    unsigned char n00;                      // 0x00
};

unsigned char* GetInstance();   // 0x0000000142B78350
void SetModelLOD(void*, unsigned char, int, unsigned char);   // 0x0000000142B853B0
void sub_0000000142B85570(Object_142B85570*, unsigned char);   // 0x0000000142B85570
void sub_0000000142B85590(Object_142B85590*, int);   // 0x0000000142B85590
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x00000001404473E0
void sub_00000001404473E0(void* pArg1, int nArg2)
{
    int nLocal1 = 5;
    Object_142B85570* pLocal2 = (Object_142B85570*)GetInstance();
    sub_0000000142B85570(pLocal2, (unsigned char)(nLocal1 - nArg2));
    unsigned char* pLocal3 = GetInstance();
    unsigned char nLocal4 = sub_0000000143AAECE0(nLocal1 - nArg2);
    SetModelLOD(pLocal3, nLocal4, 960, 1);
    Object_142B85590* pLocal5 = (Object_142B85590*)GetInstance();
    sub_0000000142B85590(pLocal5, nArg2);
}
