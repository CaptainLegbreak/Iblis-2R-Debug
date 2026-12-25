// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1443A4F40;
struct Object_1443A4F40
{
    char _unk0x00[0x200];
};

void sub_0000000144345A80(unsigned char*, unsigned char*, int, int, unsigned char*, int);   // 0x0000000144345A80
int sub_00000001443A69C0(unsigned char*, int, unsigned char*, int, int, int);   // 0x00000001443A69C0

// 0x00000001443A4F40
void sub_00000001443A4F40(void* pArg1, int nArg2, void* pArg3, int nArg4, void* pArg5)
{
    Object_1443A4F40 tLocal1;
    sub_0000000144345A80((unsigned char*)(&tLocal1), (unsigned char*)pArg5, 32, 16, (unsigned char*)pArg3, nArg4);
    sub_00000001443A69C0((unsigned char*)pArg1, nArg2, (unsigned char*)(&tLocal1), 32, 32, 16);
}
