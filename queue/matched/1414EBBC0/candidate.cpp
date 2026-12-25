// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414EBBC0;
struct Object_1414EBBC0_1;
struct Object_1414EBBC0_2;
struct PhysicsPartialRagdollComponent;
struct Object_1414EBBC0_2
{
    void* _unk0x00[2];
};
struct Object_1414EBBC0_1
{
    void* _unk0x00[2];
};
struct Object_1414EBBC0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xF];
    unsigned char n30;                      // 0x30
};

extern char g_0000000145F64138[];   // 0x0000000145F64138
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140355620(void*, void*);   // 0x0000000140355620
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000141183A90(void*, void*);   // 0x0000000141183A90
void sub_00000001412C7B10(void*);   // 0x00000001412C7B10
void* sub_00000001412CFB30(void*, void*);   // 0x00000001412CFB30
void* sub_00000001412D0000(void*, void*);   // 0x00000001412D0000
bool sub_00000001414AFCB0(void*, void*);   // 0x00000001414AFCB0
bool sub_00000001414C6090(void*);   // 0x00000001414C6090
void* sub_0000000141517200(void*, int);   // 0x0000000141517200
void* sub_000000014152A350(void*, void*);   // 0x000000014152A350
void* sub_0000000141974FF0();   // 0x0000000141974FF0

// 0x00000001414EBBC0
void Destroy(PhysicsPartialRagdollComponent* pArg1, int nArg2)
{
    Object_1414EBBC0* pLocal1 = (Object_1414EBBC0*)sub_0000000141517200(pArg1, nArg2);
    if (sub_00000001414C6090(&pLocal1->n30))
    {
        Object_1414EBBC0_1 tLocal2;
        sub_000000014033A3B0(&tLocal2, g_0000000145F64138, 1);
        void* pLocal3 = sub_0000000141974FF0();
        void* pLocal4;
        void* pLocal5 = &pLocal4;
        void* pLocal6 = sub_0000000141183A90(pLocal5, &pLocal1->n30);
        sub_00000001414AFCB0(pLocal3, pLocal6);
        sub_000000014033AAB0(&tLocal2);
    }
    void* pLocal7;
    sub_0000000140355620(&pLocal7, nullptr);
    sub_00000001412CFB30(&pLocal1->n30, &pLocal7);
    sub_0000000140356950(&pLocal7);
    Object_1414EBBC0_2 tLocal8;
    sub_000000014152A350(&tLocal8, nullptr);
    sub_00000001412D0000(&pLocal1->n20, &tLocal8);
    sub_00000001412C7B10(&tLocal8);
}
