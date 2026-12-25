// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1414CBAE0;
struct Object_143170110;
struct Object_14317B1B0;
struct Object_14317B1B0_1;
struct Object_14317B1B0_2;
struct Object_14317B1B0
{
    char _unk0x00[0xF8];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x3F];
    unsigned char n138;                 // 0x138
    char _unk0x139[0x7];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x7];
    unsigned char n148;                 // 0x148
    char _unk0x149[0x87];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x7];
    unsigned char n1D8;                 // 0x1D8
};
struct Object_14317B1B0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_14317B1B0_2
{
    void* _unk0x00[2];
};

void sub_00000001412C7770(void*);   // 0x00000001412C7770
void sub_00000001412C77D0(void*);   // 0x00000001412C77D0
void* sub_00000001412CFD10(void*, void*);   // 0x00000001412CFD10
void* sub_00000001414CBAE0(Object_1414CBAE0*);   // 0x00000001414CBAE0
void* sub_0000000141549BC0(void*, void*);   // 0x0000000141549BC0
bool sub_0000000142AA0BF0(void*);   // 0x0000000142AA0BF0
void* sub_0000000142B13AC0(void*, void*);   // 0x0000000142B13AC0
bool sub_000000014315BC00(void*);   // 0x000000014315BC00
// iblis: differs the object is seen here through a placeholder type of this unit
void* sub_0000000143170060(void*, void*);   // 0x0000000143170060
void* sub_00000001431700B0(void*, void*, void*);   // 0x00000001431700B0
void sub_0000000143170110(Object_143170110*, void*, int);   // 0x0000000143170110

// 0x000000014317B1B0
void sub_000000014317B1B0(Object_14317B1B0* pArg1)
{
    if (sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n1D0)))
    {
        void* pLocal1;
        sub_00000001412CFD10(&pArg1->n138, sub_0000000143170060(&pLocal1, sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n1D0))));
        sub_00000001412C77D0(&pLocal1);
        if (sub_0000000142AA0BF0(&pArg1->n138) && sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n1D8)))
        {
            void* pLocal2;
            sub_0000000142B13AC0(&pArg1->n140, sub_00000001431700B0(&pLocal2, sub_00000001414CBAE0((Object_1414CBAE0*)(&pArg1->n1D8)), &((Object_14317B1B0_1*)(&pArg1->n148))->n00));
            sub_00000001412C7770(&pLocal2);
        }
    }
    if (!sub_000000014315BC00(pArg1))
    {
        Object_14317B1B0_2 tLocal4;
        void* pLocal3 = &tLocal4;
        sub_0000000143170110((Object_143170110*)pArg1, sub_0000000141549BC0(pLocal3, &pArg1->nF8), -1);
    }
}
