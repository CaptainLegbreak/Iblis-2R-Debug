// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140520880;
struct Object_140520880
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    int n10;                            // 0x10
};

int sub_0000000140369110();   // 0x0000000140369110
void sub_0000000140520C30(void*, int);   // 0x0000000140520C30
void* sub_0000000140531B00(void*, void*);   // 0x0000000140531B00

// 0x0000000140520880
void sub_0000000140520880(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    void* pLocal1 = pArg1;
    ((Object_140520880*)sub_0000000140531B00(pLocal1, (void*)(long long)nArg4))->n00 = nArg3;
    int nLocal2 = sub_0000000140369110();
    void* pLocal3 = pArg1;
    ((Object_140520880*)sub_0000000140531B00(pLocal3, (void*)(long long)nArg4))->n10 = nLocal2;
    sub_0000000140520C30(pArg1, nArg2);
}
