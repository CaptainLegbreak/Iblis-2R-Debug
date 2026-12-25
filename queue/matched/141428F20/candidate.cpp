// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct EntityContainerDefinition;
struct FJSONUtils;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_1413AE240;
struct Object_141428F20;
struct Object_141428F20_1;
struct Object_141428F20_2;
struct Object_141428F20_2
{
    void* _unk0x00[6];
};
struct Object_141428F20_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_141428F20
{
    char _unk0x00[0x120];
    unsigned char n120;                     // 0x120
};
struct Object_140354060
{
    char _unk0x00[0x60];
};
struct Buffer
{
    char _unk0x00[0xC0];
};
struct EntityContainerDefinition
{
    void Populate(void*, void*);   // 0x0000000141702A00
};
struct Object_1413AE240
{
    unsigned char n00;                      // 0x00
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014049A420(void*);   // 0x000000014049A420
void* sub_000000014049AB90(void*);   // 0x000000014049AB90
void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_000000014054A7C0(void*);   // 0x000000014054A7C0
long long sub_00000001405EEF90(char*);   // 0x00000001405EEF90
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014108FAF0(void*, void*);   // 0x000000014108FAF0
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_00000001411AC250(void*, void*, void*, int, void*);   // 0x00000001411AC250
void* sub_00000001412CFCB0(void*, void*);   // 0x00000001412CFCB0
void* sub_00000001413AE240(Object_1413AE240*);   // 0x00000001413AE240
void* sub_0000000141423A30(void*, void*);   // 0x0000000141423A30
bool sub_00000001414254C0(void*, void*, void*, int);   // 0x00000001414254C0
void* sub_00000001414277B0(void*);   // 0x00000001414277B0
bool LoadDocument(FJSONUtils*, void*, void*, void*);   // 0x00000001419C9420
unsigned char* GetInstance();   // 0x0000000142B78350
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name

// 0x0000000141428F20
void sub_0000000141428F20(void* pArg1, void* pArg2, int nArg3)
{
    if (nArg3 != 3)
        return;
    Object_140354060 tLocal1;
    sub_0000000140354060(&tLocal1, nullptr, (void*)0x400, nullptr);
    void* pLocal2 = sub_000000014054A7C0(sub_000000014049A420(pArg2));
    void* pLocal3 = sub_000000014049AB90(sub_000000014049A420(pArg2));
    if (!LoadDocument((FJSONUtils*)(&tLocal1), pLocal3, pLocal2, (void*)"data/hd/global/excel/gameplay_translation_settings.json"))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return;
    }
    if (!sub_000000014035E5A0((Object_14035E5A0*)(&tLocal1)))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return;
    }
    Object_140354060* pLocal4 = &tLocal1;
    void* pLocal5;
    sub_00000001410370F0(pLocal4, &pLocal5);
    Object_141428F20* pLocal6 = (Object_141428F20*)(&((Object_141428F20_1*)sub_00000001405EEF90((char*)sub_000000014107FCD0()))->n08);
    void* pLocal7;
    void* pLocal8 = &pLocal7;
    void* pLocal9 = sub_000000014108FAF0(pLocal8, &pLocal5);
    void* pLocal10;
    void* pLocal11 = *(void**)sub_00000001414277B0(&pLocal10);
    void* pLocal12 = pLocal11;
    Object_141428F20_2 tLocal13;
    Object_141428F20_2* pLocal14 = &tLocal13;
    EntityContainerDefinition* pLocal15 = (EntityContainerDefinition*)sub_0000000141423A30(pLocal14, pLocal6);
    pLocal15->Populate(pLocal12, pLocal9);
    Buffer tLocal16;
    sub_000000014052EE80(&tLocal16);
    if (sub_00000001414254C0(&pLocal5, (void*)"goldPickupVFXFilename", &tLocal16, 0))
    {
        void* pLocal17 = sub_00000001413AE240((Object_1413AE240*)GetInstance());
        void* pLocal18 = sub_000000014033DC20(&tLocal16);
        void* pLocal19;
        sub_00000001412CFCB0(&pLocal6->n120, sub_00000001411AC250(pLocal17, &pLocal19, pLocal18, 1, nullptr));
        sub_00000001410932A0(&pLocal19);
    }
    FreeBuffer(tLocal16);
    sub_0000000141035170(&pLocal5);
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
