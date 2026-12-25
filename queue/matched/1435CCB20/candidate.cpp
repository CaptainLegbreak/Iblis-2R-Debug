// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Stream_140B5FE60;
struct Stream_140B5FE60
{
    void* _unk0x00[12];
};

int sub_00000001435CD6C0(unsigned int);   // 0x00000001435CD6C0
bool sub_00000001435CD810(void*, int, int);   // 0x00000001435CD810
int sub_00000001437F2300(Stream_140B5FE60*);   // 0x00000001437F2300
int sub_00000001437F2EC0(void*, int);   // 0x00000001437F2EC0

// 0x00000001435CCB20
unsigned char sub_00000001435CCB20(int nArg1, int nArg2, unsigned char nArg3, int nArg4, int* pArg5)
{
    int nLocal1 = nArg3 ? sub_00000001435CD6C0(nArg4) : nArg2;
    Stream_140B5FE60 tLocal2;
    bool bLocal3 = sub_00000001435CD810(&tLocal2, nArg1, nLocal1);
    if (Byte(bLocal3) != Byte(0))
        return bLocal3;
    int nLocal4 = sub_00000001437F2EC0(&tLocal2, nArg4);
    sub_00000001437F2300(&tLocal2);
    *pArg5 = nLocal4 + 1;
    return 0;
}
