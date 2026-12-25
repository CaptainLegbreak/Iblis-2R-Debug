// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C8B420;
struct Object_143C8B420_1;
struct Object_143DA9A80;
struct Object_143C8B420_1
{
    char _unk0x00[0x180];
};
struct Object_143C8B420
{
    char _unk0x00[0x2878];
    Object_143DA9A80* p2878;                // 0x2878
    unsigned char n2880;                    // 0x2880
};
struct Object_143DA9A80
{
    char _unk0x00[0xF0];
    unsigned char nF0;                      // 0xF0
};

float sub_0000000140F824A0(void*);   // 0x0000000140F824A0
void* sub_0000000143C697D0(void*);   // 0x0000000143C697D0
int sub_0000000143C69930(void*);   // 0x0000000143C69930
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
bool sub_0000000143D1EB40(void*, void*, void*);   // 0x0000000143D1EB40
bool sub_0000000143DA9A80(Object_143DA9A80*);   // 0x0000000143DA9A80

// 0x0000000143C8B420
int sub_0000000143C8B420(Object_143C8B420* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->p2878 && sub_0000000143DA9A80(pArg1->p2878))
    {
        Object_143C8B420_1 tLocal2;
        sub_0000000143C697D0(&tLocal2);
        void* pLocal3 = &pArg1->p2878->nF0;
        void* pLocal4 = sub_0000000143C84C70(&pArg1->n2880);
        if (sub_0000000143D1EB40(pLocal3, pLocal4, &tLocal2))
            nLocal1 = sub_0000000143C69930(&tLocal2);
        sub_0000000140F824A0(&tLocal2);
    }
    return nLocal1;
}
