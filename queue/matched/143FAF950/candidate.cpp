// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FAF950;
struct Record_14011B700;
struct Object_143FAF950
{
    char _unk0x00[0x110];
};

void* sub_0000000140476C60(void*, void*);   // 0x0000000140476C60
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001404774B0(void*);   // 0x00000001404774B0
Record_14011B700* sub_00000001406458A0(Record_14011B700*, Record_14011B700*);   // 0x00000001406458A0
void* sub_0000000143FAEA70(void*);   // 0x0000000143FAEA70

// 0x0000000143FAF950
void sub_0000000143FAF950(Record_14011B700* pArg1, Record_14011B700* pArg2)
{
    Object_143FAF950 tLocal1;
    sub_0000000140476C60(&tLocal1, sub_0000000143FAEA70(pArg1));
    sub_00000001406458A0(pArg1, (Record_14011B700*)sub_0000000143FAEA70(pArg2));
    sub_00000001406458A0(pArg2, (Record_14011B700*)sub_0000000143FAEA70(&tLocal1));
    sub_00000001404774B0(&tLocal1);
}
