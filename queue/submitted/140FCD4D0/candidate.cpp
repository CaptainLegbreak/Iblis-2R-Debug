// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FCD4D0;
struct Object_140FCD4D0
{
    void* _unk0x00[2];
};

int sub_0000000140FE3A60(void*);   // 0x0000000140FE3A60
void* sub_0000000140FE5DD0(void*, void*);   // 0x0000000140FE5DD0
int sub_0000000140FED750(unsigned char);   // 0x0000000140FED750

// 0x0000000140FCD4D0
void* sub_0000000140FCD4D0(void* pArg1, int nArg2)
{
    int nLocal1 = sub_0000000140FED750((unsigned char)nArg2);
    int nLocal2 = 0;
    int nLocal3;
    if (nLocal1 > sub_0000000140FE3A60(sub_0000000140FE5DD0(&nLocal3, &nLocal2)))
        return (void*)(long long)nLocal1;
    int nLocal4 = 0;
    Object_140FCD4D0 tLocal5;
    return (void*)(long long)sub_0000000140FE3A60(sub_0000000140FE5DD0(&tLocal5, &nLocal4));
}
