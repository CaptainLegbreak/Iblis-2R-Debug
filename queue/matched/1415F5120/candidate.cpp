// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415F5910;
struct Object_1415F5120;
struct Object_1415F5120_1;
struct Object_1415F5120
{
    unsigned char n00;                  // 0x00
};
struct Object_1415F5120_1
{
    void* p00;                          // 0x00
};

struct D2RoomSearchStrc
{
    ~D2RoomSearchStrc();   // 0x000000014048CCE0
    void* _unk0x00[1];
};
bool sub_000000014068AC30(void*);   // 0x000000014068AC30
void sub_00000001415F5910(void*, Object_1415F5910*);   // 0x00000001415F5910
void* sub_00000001415F5F40(void*);   // 0x00000001415F5F40
void sub_00000001415F60E0(void*);   // 0x00000001415F60E0

// 0x00000001415F5120
void sub_00000001415F5120(Object_1415F5120* pArg1)
{
    while (!sub_000000014068AC30(&pArg1->n00))
    {
        void* pLocal1 = ((Object_1415F5120_1*)sub_00000001415F5F40(&pArg1->n00))->p00;
        sub_00000001415F60E0(&pArg1->n00);
        sub_00000001415F5910(pArg1, (Object_1415F5910*)pLocal1);
    }
    ((D2RoomSearchStrc*)(&pArg1->n00))->D2RoomSearchStrc::~D2RoomSearchStrc();
}
