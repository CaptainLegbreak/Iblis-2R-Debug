// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C69F70;
struct Object_143C69F70_1;
struct Optional_14168FBE0;
struct Object_143C6AA60;
struct Object_143C6AA60
{
    long long _unk0x00[34];
};

void sub_0000000140F82080(void*);   // 0x0000000140F82080
void* sub_000000014168FBE0(Optional_14168FBE0*, Optional_14168FBE0*);   // 0x000000014168FBE0
void sub_0000000143C69F70(Object_143C69F70*, Object_143C69F70_1*);   // 0x0000000143C69F70

// 0x0000000143C6AA60
void* sub_0000000143C6AA60(void* pArg1, void* pArg2)
{
    Object_143C6AA60 tLocal2;
    void* pLocal1 = sub_000000014168FBE0((Optional_14168FBE0*)(&tLocal2), (Optional_14168FBE0*)pArg2);
    sub_0000000143C69F70((Object_143C69F70*)pLocal1, (Object_143C69F70_1*)pArg1);
    sub_0000000140F82080(&tLocal2);
    return pArg1;
}
