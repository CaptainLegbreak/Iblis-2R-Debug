// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143343F30;
struct Object_143343F30
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

void* sub_0000000143309D50(void*, int);   // 0x0000000143309D50
void* sub_000000014331B0A0(void*, void*, void*);   // 0x000000014331B0A0
int sub_000000014331B120(void*);   // 0x000000014331B120

// 0x0000000143343F30
void* sub_0000000143343F30(void* pArg1, void* pArg2)
{
    Object_143343F30* pLocal1 = (Object_143343F30*)sub_0000000143309D50(pArg1, 44);
    return sub_000000014331B0A0(&pLocal1->n10, pArg2, (void*)(unsigned long long)(unsigned int)sub_000000014331B120(&pLocal1->n10));
}
