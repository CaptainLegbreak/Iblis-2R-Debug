// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143613E50;
struct Object_143613E50
{
    unsigned char n00;                  // 0x00
};

struct sub_0000000142A3C040
{
    sub_0000000142A3C040();   // 0x0000000142A3C040
    void* _unk0x00[1];
};
void* sub_0000000143613DD0(void*);   // 0x0000000143613DD0
void sub_0000000143614230(void*, void*);   // 0x0000000143614230

// 0x0000000143613E50
void* sub_0000000143613E50(Object_143613E50* pArg1, void* pArg2)
{
    ((sub_0000000142A3C040*)(&pArg1->n00))->sub_0000000142A3C040::sub_0000000142A3C040();
    sub_0000000143614230(pArg1, sub_0000000143613DD0(pArg2));
    return pArg1;
}
