// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141987F70;
struct Object_141987F70_1;
struct Object_141987F70
{
    int _unk0x00[33];
};
struct Object_141987F70_1
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};

void* sub_000000014052F3F0(void*, void*);   // 0x000000014052F3F0
void* sub_000000014108BC80(void*);   // 0x000000014108BC80
void* sub_000000014198B6F0(void*);   // 0x000000014198B6F0

// 0x0000000141987F70
void* sub_0000000141987F70(Object_141987F70_1* pArg1, void* pArg2, void* pArg3)
{
    *(Object_141987F70*)pArg1 = *(Object_141987F70*)sub_000000014198B6F0(pArg2);
    void* pLocal1 = &pArg1->n88;
    sub_000000014052F3F0(pLocal1, sub_000000014108BC80(pArg3));
    return pArg1;
}
