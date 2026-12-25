// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1457AABF0;
struct Object_1457AABF0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                  // 0x18
};

void sub_00000001457A9E60(void*, void*, unsigned char);   // 0x00000001457A9E60
void* sub_00000001457AA9B0(void*);   // 0x00000001457AA9B0
void* sub_00000001457AAB10(void*);   // 0x00000001457AAB10
void sub_00000001457AAC90(void*, void*);   // 0x00000001457AAC90

// 0x00000001457AABF0
void sub_00000001457AABF0(Object_1457AABF0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    sub_00000001457AAC90(pLocal1, pArg2);
    unsigned char nLocal2 = pArg1->n18;
    unsigned char nLocal3 = nLocal2;
    void* pLocal4 = sub_00000001457AAB10(&pArg1->n00);
    void* pLocal5 = sub_00000001457AA9B0(&pArg1->n00);
    sub_00000001457A9E60(pLocal5, pLocal4, nLocal3);
}
