// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1406CAC60;
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
int sub_0000000140421A40(void*);   // 0x0000000140421A40
float sub_0000000140422080(int);   // 0x0000000140422080
void* sub_00000001406CAC60(void*, void*, Object_1406CAC60*);   // 0x00000001406CAC60
bool sub_00000001406DCC70(void*, int);   // 0x00000001406DCC70
bool sub_00000001406DCD10(void*, int);   // 0x00000001406DCD10
float sub_00000001406EA920(void*);   // 0x00000001406EA920

// 0x00000001406CC180
unsigned char sub_00000001406CC180(void* pArg1, int nArg2, Object_1406CAC60* pArg3, void* pArg4, void* pArg5)
{
    if (sub_00000001406DCD10(pArg1, nArg2) || sub_00000001406DCC70(pArg1, nArg2))
        return 1;
    Buffer tLocal1;
    sub_00000001406CAC60(&tLocal1, pArg4, pArg3);
    float fLocal2 = sub_00000001406EA920(pArg5);
    float fLocal3 = sub_0000000140422080(sub_0000000140421A40(sub_000000014033DC20(&tLocal1)));
    if (fLocal2 > fLocal3 * 3.5f)
    {
        unsigned char nLocal4 = 1;
        FreeBuffer(tLocal1);
        return nLocal4;
    }
    unsigned char nLocal5 = 0;
    FreeBuffer(tLocal1);
    return nLocal5;
}
