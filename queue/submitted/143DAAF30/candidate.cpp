// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Record_140BBDA90;
struct Object_143DAAF30;
struct Object_143DAAF30_1;
struct Object_143DAAF30
{
    char _unk0x00[0x50CD30];
    unsigned char n50CD30;              // 0x50CD30
};
struct Object_143DAAF30_1
{
    char _unk0x00[0x230];
    unsigned char n230;                 // 0x230
};

bool sub_00000001403975D0(void*);   // 0x00000001403975D0
Record_140BBDA90* sub_0000000143DB88E0(Record_140BBDA90*, Record_140BBDA90 const*);   // 0x0000000143DB88E0

// 0x0000000143DAAF30
bool sub_0000000143DAAF30(Object_143DAAF30* pArg1, Object_143DAAF30_1* pArg2)
{
    sub_0000000143DB88E0((Record_140BBDA90*)pArg2, (Record_140BBDA90 const*)(&pArg1->n50CD30));
    return !sub_00000001403975D0(&pArg2->n230);
}
