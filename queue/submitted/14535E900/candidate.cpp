// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140384120;
struct Object_140384120_1;
struct Object_1403C0D90;
struct Object_1403C4690;
struct Object_1453618B0_1;
struct Object_14535E900;
struct Object_14535E900_1;
struct Object_14535E900_2;
struct Object_14535E900_3;
struct Object_14535E900_4;
struct Object_14535E900
{
    void* _unk0x00[2];
};
struct Object_14535E900_1
{
    void* _unk0x00[2];
};
struct Object_14535E900_2_Base1 { void* _bytes[2]; };
struct Object_14535E900_2_Base2 { void* _first; };
struct Object_14535E900_2 : Object_14535E900_2_Base1, Object_14535E900_2_Base2
{
    char _unk0x18[0x80];
};
struct Object_14535E900_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14535E900_4
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* Handle_141293D00(Object_140384120*, Object_140384120_1*);   // 0x0000000140384120
void* sub_00000001403BD1A0(void*, void*);   // 0x00000001403BD1A0
void* sub_00000001403BECE0(void*, int, int);   // 0x00000001403BECE0
void sub_00000001403C0D90(Object_1403C0D90*);   // 0x00000001403C0D90
void* sub_00000001403C4690(Object_1403C4690*, void*);   // 0x00000001403C4690
void* sub_000000014535F7F0(void*, void*);   // 0x000000014535F7F0
void* sub_0000000145360680(void*);   // 0x0000000145360680
void sub_00000001453618B0(Object_1453618B0_1*, int, void*);   // 0x00000001453618B0
bool sub_0000000145367560(void*, void*);   // 0x0000000145367560

// 0x000000014535E900
bool sub_000000014535E900(Object_14535E900_3* pArg1, void* pArg2, void* pArg3)
{
    Object_14535E900 tLocal2;
    void* pLocal1 = &tLocal2;
    Object_14535E900_1 tLocal4;
    void* pLocal3 = &tLocal4;
    unsigned char nLocal5 = (unsigned char)sub_0000000145367560(Handle_141293D00((Object_140384120*)pLocal3, (Object_140384120_1*)pArg2), Handle_141293D00((Object_140384120*)pLocal1, (Object_140384120_1*)pArg3));
    if (!nLocal5)
    {
        Object_14535E900_2 tLocal6;
        sub_00000001403BECE0(&tLocal6, 24, 1);
        sub_000000014535F7F0(sub_00000001403BD1A0(sub_00000001403BD1A0(sub_000000014535F7F0(sub_00000001403BD1A0(sub_00000001403BD1A0(&(Object_14535E900_2_Base2&)tLocal6, (void*)"Could not validate common name. "), (void*)"common_name="), pArg2), (void*)","), (void*)"host_name="), pArg3);
        Object_14535E900_4 tLocal7;
        sub_00000001453618B0((Object_1453618B0_1*)sub_0000000145360680(&pArg1->n08), 2, c_str(sub_00000001403C4690((Object_1403C4690*)(&tLocal6), &tLocal7)));
        FreeBuffer(*(Buffer*)(&tLocal7));
        sub_00000001403C0D90((Object_1403C0D90*)(&tLocal6));
    }
    return *(bool*)&nLocal5;
}
