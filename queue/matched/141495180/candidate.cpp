// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1407210D0;
struct Object_14113B170_2;
struct Object_14113B170_3;
struct Object_1407210D0
{
    void* p00;                              // 0x00
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    void* _unk0x10[1];
};

long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_00000001406E6670(void*);   // 0x00000001406E6670
void* sub_00000001407210D0(Object_1407210D0*);   // 0x00000001407210D0
void sub_0000000141066AE0(void*);   // 0x0000000141066AE0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void sub_000000014113B170(Object_14113B170_3*, Object_14113B170_2*);   // 0x000000014113B170
void* sub_000000014113E6F0(int);   // 0x000000014113E6F0
bool sub_00000001414995F0(void*, unsigned int, void*);   // 0x00000001414995F0

// 0x0000000141495180
void sub_0000000141495180(void* pArg1, int nArg2)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    void* pLocal3 = sub_00000001406E6670(pArg1);
    void* pLocal4;
    if (sub_00000001414995F0(pLocal3, 0, &nLocal1) && (pLocal4 = sub_00000001406E6670(pArg1), sub_00000001414995F0(pLocal4, 1, &nLocal2)))
    {
        void* pLocal5 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
        void* pLocal6 = sub_000000014113E6F0(nArg2);
        if (pLocal5 && pLocal6)
        {
            Object_1407210D0 tLocal7;
            sub_00000001407210D0(&tLocal7);
            tLocal7.n08 = nLocal1;
            tLocal7.n0C = nLocal2;
            tLocal7.p00 = pLocal6;
            sub_000000014113B170((Object_14113B170_3*)pLocal5, (Object_14113B170_2*)(&tLocal7));
        }
    }
    sub_0000000141066AE0(pArg1);
}
