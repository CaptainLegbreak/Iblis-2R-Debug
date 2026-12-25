// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142A60240;
struct Object_142A79540;
struct Object_142A79540_1;
struct Object_142A79540_2;
struct Object_142A79540_2;
struct Object_142A79540_4;
struct Object_142A79540_5;
struct Object_142A79540
{
    int n00;                            // 0x00
};
struct Object_142A79540_1
{
    int n00;                            // 0x00
};
struct Object_142A79540_2
{
    void* _unk0x00[2];
};
struct Object_142A79540_4
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_142A79540_5
{
    void* _unk0x00[4];
};

void sub_00000001412C7A80(void*);   // 0x00000001412C7A80
void* sub_00000001416F8E10(void*);   // 0x00000001416F8E10
bool sub_0000000142A60240(Object_142A60240*, int, int);   // 0x0000000142A60240
void sub_0000000142A728F0(void*, long long, long long, int*, void*);   // 0x0000000142A728F0
void* sub_0000000142A9ADF0(void*, void*);   // 0x0000000142A9ADF0
void* sub_0000000142A9F5B0(void*, long long);   // 0x0000000142A9F5B0

// 0x0000000142A79540
void sub_0000000142A79540(void* pArg1, long long nArg2, long long nArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = (void*)nArg2;
    long long nLocal2 = nArg2 * 2 + 2;
    while (nLocal2 < nArg3)
    {
        int nLocal3 = ((Object_142A79540*)sub_0000000142A9F5B0(pArg1, nLocal2 - 1))->n00;
        int nLocal4 = ((Object_142A79540*)sub_0000000142A9F5B0(pArg1, nLocal2))->n00;
        if (sub_0000000142A60240((Object_142A60240*)pArg5, nLocal4, nLocal3))
        {
            --nLocal2;
        }
        int nLocal5 = ((Object_142A79540_1*)sub_00000001416F8E10(sub_0000000142A9F5B0(pArg1, nLocal2)))->n00;
        ((Object_142A79540*)sub_0000000142A9F5B0(pArg1, nArg2))->n00 = nLocal5;
        nArg2 = nLocal2;
        nLocal2 = nArg2 * 2 + 2;
    }
    if (nLocal2 == nArg3)
    {
        int nLocal6 = ((Object_142A79540_1*)sub_00000001416F8E10(sub_0000000142A9F5B0(pArg1, nLocal2 - 1)))->n00;
        ((Object_142A79540*)sub_0000000142A9F5B0(pArg1, nArg2))->n00 = nLocal6;
        nArg2 = nLocal2 - 1;
    }
    Object_142A79540_2 tLocal7;
    tLocal7 = *(Object_142A79540_2*)pArg5;
    Object_142A79540_4 tLocal8;
    *(Object_142A79540_2*)(&tLocal8) = tLocal7;
    void* pLocal9 = sub_00000001416F8E10(pArg4);
    Object_142A79540_5 tLocal11;
    void* pLocal10 = &tLocal11;
    void* pLocal12 = sub_0000000142A9ADF0(pLocal10, pArg1);
    *(Object_142A79540_2*)(&tLocal8.n18) = *(Object_142A79540_2*)(&tLocal8);
    sub_0000000142A728F0(pLocal12, (long long)pLocal1, nArg2, (int*)pLocal9, &tLocal8.n18);
    sub_00000001412C7A80(pArg1);
}
