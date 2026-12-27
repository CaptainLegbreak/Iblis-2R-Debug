// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143500F70;
struct Object_143500F70
{
    char _unk0x00[0x88];
    void* p88;                              // 0x88
};

int SFileAuthenticateArchive(void*, void*);   // 0x00000001434E9B20
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000143500F70
int sub_0000000143500F70(Object_143500F70* pArg1)
{
    int nLocal1 = 0;
    SFileAuthenticateArchive(pArg1->p88, &nLocal1);
    switch (nLocal1)
    {
    case 0:
        return 1;
    case 1:
        return 2;
    case 2:
        return 2;
    case 3:
        return 4;
    case 5:
        return 0;
    }
    return 1;
}
