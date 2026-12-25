// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DB1310;
struct Object_142DB1310
{
    void* _unk0x00[3];
};

void* sub_0000000142DDA030(void*, void*, int, unsigned int);   // 0x0000000142DDA030
void sub_0000000142DE2330(void*);   // 0x0000000142DE2330
int sub_0000000142DF6FD0(void*);   // 0x0000000142DF6FD0
void* sub_0000000142DF71C0(void*);   // 0x0000000142DF71C0
int sub_0000000142E1F080(void*);   // 0x0000000142E1F080
bool Prepare(void*, void*);   // 0x0000000144670C20

// 0x0000000142DB1310
bool sub_0000000142DB1310(void* pArg1, void* pArg2)
{
    int nLocal1 = sub_0000000142E1F080(pArg2);
    int nLocal2 = sub_0000000142DF6FD0(pArg2);
    void* pLocal3 = sub_0000000142DF71C0(pArg2);
    Object_142DB1310 tLocal4;
    bool bLocal5 = Prepare(pArg1, sub_0000000142DDA030(&tLocal4, pLocal3, nLocal2, nLocal1));
    sub_0000000142DE2330(&tLocal4);
    return bLocal5;
}
