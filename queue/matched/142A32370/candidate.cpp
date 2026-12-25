// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A25800;
struct Object_142A32370;
struct Object_142A32370_1;
struct Object_142A35540;
struct Object_142A32370_1
{
    void* _unk0x00[2];
};
struct Object_142A32370
{
    char _unk0x00[0x728];
    unsigned char n728;                     // 0x728
    char _unk0x729[0x27];
    unsigned char n750;                     // 0x750
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
bool sub_0000000142A25800(Object_142A25800*);   // 0x0000000142A25800
void sub_0000000142A35540(Object_142A35540*, unsigned char);   // 0x0000000142A35540
void* sub_0000000142A36D30(void*, void*, void*);   // 0x0000000142A36D30
void* sub_0000000142A36D80(void*, void*, void*);   // 0x0000000142A36D80
void sub_0000000142A37DD0(void*, void*);   // 0x0000000142A37DD0

// 0x0000000142A32370
void sub_0000000142A32370(Object_142A32370* pArg1, Object_142A25800* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n728);
    sub_0000000142A37DD0(pArg1, pArg2);
    if (sub_0000000142A25800(pArg2))
    {
        void* pLocal2 = &pArg1->n750;
        void* pLocal3 = &pArg1->n750;
        Object_142A32370_1 tLocal4;
        void* pLocal5;
        sub_0000000142A36D30(pLocal2, &tLocal4, *(void**)sub_0000000142A36D80(pLocal3, &pLocal5, &pArg2));
        sub_0000000142A35540((Object_142A35540*)pArg2, 0);
        sub_0000000141A0DF10(pArg2);
    }
    sub_0000000141066960(&pLocal1);
}
