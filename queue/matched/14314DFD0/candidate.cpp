// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1430C0090;
struct sub_0000000142E707A0_Record;
struct Object_14314DFD0;
struct Object_14314DFD0_1;
struct Object_14314DFD0_2;
struct Object_14314DFD0
{
    char _unk0x00[0x90];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x10F];
};
struct Object_14314DFD0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                 // 0x348
};
struct Object_14314DFD0_2
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x8F];
    unsigned char n90;                  // 0x90
};

void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001410668D0(void*);   // 0x00000001410668D0
sub_0000000142E707A0_Record* sub_0000000142B782F0();   // 0x0000000142B782F0
void sub_00000001430BFA10(void*);   // 0x00000001430BFA10
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001430C0090(Object_1430C0090*, void*);   // 0x00000001430C0090

// 0x000000014314DFD0
void sub_000000014314DFD0(Object_14314DFD0_2* pArg1)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < 6; ++nLocal1)
    {
        void* pLocal2 = &((Object_14314DFD0*)pArg1)[nLocal1].n90;
        sub_00000001430C0090((Object_1430C0090*)pLocal2, &((Object_14314DFD0_1*)sub_0000000142B782F0())->n348);
    }
    VectorDestructorIterator((long long)(&pArg1->n90), 416, 6, (void(*)(void*))sub_00000001430BFA10);
    sub_00000001410668D0(&pArg1->n00);
}
