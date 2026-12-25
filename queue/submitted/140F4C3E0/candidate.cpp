// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140F4C3E0;
struct Object_140F4C3E0_1;
struct Object_140F4C3E0_1
{
    char ac00[1];                           // 0x00
    char _unk0x01;
    short _unk0x02;
};
struct Object_140F4C3E0
{
    char ac00[1];                           // 0x00
    char _unk0x01;
    short _unk0x02;
};

int sub_000000014033C360();   // 0x000000014033C360
int sub_0000000140F4C5E0(int);   // 0x0000000140F4C5E0
void sub_0000000140F4C740(bool*, unsigned char*);   // 0x0000000140F4C740

// 0x0000000140F4C3E0
int sub_0000000140F4C3E0(char* pArg1)
{
    Object_140F4C3E0 tLocal1 = {};
    for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < 4; ++nLocal2)
    {
        if (!pArg1[nLocal2])
            break;
        tLocal1.ac00[nLocal2] = pArg1[nLocal2];
    }
    Object_140F4C3E0_1 tLocal3;
    sub_0000000140F4C740((bool*)(&tLocal3), (unsigned char*)(&tLocal1));
    int nLocal4 = sub_0000000140F4C5E0(tLocal3.ac00[3] << 24 | tLocal3.ac00[2] << 16 | tLocal3.ac00[1] << 8 | tLocal3.ac00[0]);
    if (nLocal4 != -1)
        return nLocal4;
    return sub_000000014033C360();
}
