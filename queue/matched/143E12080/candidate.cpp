// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140485AA0;
struct Object_143E12080;
struct Object_143E12080_1;
struct Object_143E12080
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                 // 0x1A0
};
struct Object_143E12080_1
{
    void* _unk0x00[3];
};

void* sub_0000000140485AA0(Object_140485AA0*, long long, long long);   // 0x0000000140485AA0
bool sub_0000000143E125F0(void*, void*);   // 0x0000000143E125F0
void sub_0000000143E12BD0(void*, void*, void*);   // 0x0000000143E12BD0

// 0x0000000143E12080
void sub_0000000143E12080(Object_143E12080* pArg1, void* pArg2, long long nArg3, long long nArg4)
{
    if (sub_0000000143E125F0(&pArg1->n1A0, 0))
    {
        void* pLocal1 = &pArg1->n1A0;
        Object_143E12080_1 tLocal2;
        sub_0000000143E12BD0(pLocal1, pArg2, sub_0000000140485AA0((Object_140485AA0*)(&tLocal2), nArg3, nArg4));
    }
}
