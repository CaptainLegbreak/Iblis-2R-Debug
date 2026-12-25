// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA8640;
struct Object_142CA8640
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

bool sub_000000014068A150(void*, int);   // 0x000000014068A150
void* sub_0000000142C405B0(void*);   // 0x0000000142C405B0
void* sub_0000000142C40740(void*);   // 0x0000000142C40740
bool sub_0000000142CA8640(Object_142CA8640*);   // 0x0000000142CA8640

// 0x0000000142CE9150
bool sub_0000000142CE9150(Object_142CA8640* pArg1, int nArg2)
{
    void* pLocal1;
    void* pLocal2;
    return sub_0000000142CA8640(pArg1) && (pLocal2 = *(void**)sub_0000000142C40740(&pArg1->n00), sub_000000014068A150(pLocal2, nArg2)) && !(pLocal1 = *(void**)sub_0000000142C405B0(&pArg1->n08), sub_000000014068A150(pLocal1, nArg2));
}
