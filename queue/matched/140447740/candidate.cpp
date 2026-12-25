// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14044F420;
struct Object_142B85550;
struct Renderer;
struct Renderer
{
    void SetModelLOD(unsigned char, int, unsigned char);   // 0x0000000142B853B0
    unsigned char n00;                      // 0x00
};
struct Object_14044F420
{
    unsigned char n00;                      // 0x00
};
struct Object_142B85550
{
    unsigned char n00;                      // 0x00
};

void sub_000000014044F420(Object_14044F420*, unsigned char);   // 0x000000014044F420
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B85550(Object_142B85550*, unsigned char);   // 0x0000000142B85550
int sub_0000000143AAECE0(int);   // 0x0000000143AAECE0

// 0x0000000140447740
void sub_0000000140447740(void* pArg1, int nArg2)
{
    int nLocal1 = 5;
    Renderer* pLocal2 = (Renderer*)sub_0000000142B78350();
    unsigned char nLocal3 = sub_0000000143AAECE0(nLocal1 - nArg2);
    pLocal2->SetModelLOD(nLocal3, 51, 0);
    bool bLocal4 = nArg2 >= 4;
    Object_14044F420* pLocal5 = (Object_14044F420*)sub_0000000142B78350();
    sub_000000014044F420(pLocal5, bLocal4);
    Object_142B85550* pLocal6 = (Object_142B85550*)sub_0000000142B78350();
    sub_0000000142B85550(pLocal6, (unsigned char)(nArg2 - 2));
}
