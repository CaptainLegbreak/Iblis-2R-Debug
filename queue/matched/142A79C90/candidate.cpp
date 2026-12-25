// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142AA13F0_1;
struct Object_142A79C90;
struct Object_142A79C90_1;
struct Object_142A79C90_2;
struct Object_142A79C90_2;
struct Object_142A79C90_2;
struct Object_142A79C90_5;
struct Object_142A79C90_6;
struct Object_142A79C90
{
    int n00;                            // 0x00
};
struct Object_142A79C90_1
{
    int n00;                            // 0x00
};
struct Object_142A79C90_2
{
    void* _unk0x00[2];
};
struct Object_142A79C90_5
{
    void* _unk0x00[3];
    unsigned char n18;                  // 0x18
    unsigned char _unk0x19;
    unsigned short _unk0x1A;
    int _unk0x1C;
    void* _unk0x20[1];
};
struct Object_142A79C90_6
{
    void* _unk0x00[4];
};

void sub_00000001412C7A80(void*);   // 0x00000001412C7A80
void* sub_00000001416F8E10(void*);   // 0x00000001416F8E10
void* sub_0000000142A5CB00(void*, void*);   // 0x0000000142A5CB00
void sub_0000000142A79540(void*, long long, long long, void*, void*);   // 0x0000000142A79540
void* sub_0000000142A9ADF0(void*, void*);   // 0x0000000142A9ADF0
void* sub_0000000142AA13F0(Object_142AA13F0_1*);   // 0x0000000142AA13F0
void* sub_0000000142AA1EB0(void*);   // 0x0000000142AA1EB0

// 0x0000000142A79C90
void sub_0000000142A79C90(void* pArg1, void* pArg2, void* pArg3)
{
    while ((long long)sub_0000000142A5CB00(pArg2, pArg1) > 1)
    {
        sub_0000000142AA1EB0(pArg2);
        int nLocal1 = ((Object_142A79C90*)sub_00000001416F8E10(sub_0000000142AA13F0((Object_142AA13F0_1*)pArg2)))->n00;
        int nLocal2 = ((Object_142A79C90*)sub_00000001416F8E10(sub_0000000142AA13F0((Object_142AA13F0_1*)pArg1)))->n00;
        ((Object_142A79C90_1*)sub_0000000142AA13F0((Object_142AA13F0_1*)pArg2))->n00 = nLocal2;
        Object_142A79C90_2 tLocal3;
        tLocal3 = *(Object_142A79C90_2*)pArg3;
        Object_142A79C90_2 tLocal4;
        tLocal4 = tLocal3;
        Object_142A79C90_5 tLocal5;
        *(Object_142A79C90_2*)(&tLocal5) = tLocal4;
        void* pLocal6 = sub_00000001416F8E10(&nLocal1);
        void* pLocal7 = sub_0000000142A5CB00(pArg2, pArg1);
        Object_142A79C90_6 tLocal9;
        void* pLocal8 = &tLocal9;
        void* pLocal10 = sub_0000000142A9ADF0(pLocal8, pArg1);
        *(Object_142A79C90_2*)(&tLocal5.n18) = *(Object_142A79C90_2*)(&tLocal5);
        sub_0000000142A79540(pLocal10, 0, (long long)pLocal7, pLocal6, &tLocal5.n18);
    }
    sub_00000001412C7A80(pArg1);
    sub_00000001412C7A80(pArg2);
}
