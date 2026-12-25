// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14301A320;
struct Object_14301A320_1;
struct Object_14301A320
{
    void* _unk0x00[3];
};
struct Object_14301A320_1
{
    unsigned char n00;                  // 0x00
};

void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014149D060(void*, void*);   // 0x000000014149D060
bool sub_0000000143013640(void*, void*);   // 0x0000000143013640

// 0x000000014301A320
bool sub_000000014301A320(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg2;
    Object_14301A320 tLocal4;
    unsigned char nLocal3 = (unsigned char)sub_0000000143013640(sub_000000014149D060(pLocal1, &tLocal4), &((Object_14301A320_1*)pArg1)->n00);
    sub_0000000141066AE0(&tLocal4);
    return *(bool*)&nLocal3;
}
