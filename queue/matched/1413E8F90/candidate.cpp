// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413E8F90;
struct Object_1413E8F90_1;
struct Object_1413E8F90_2;
struct Object_1413E8F90
{
    int n00;                            // 0x00
};
struct Object_1413E8F90_1
{
    void* _unk0x00[2];
};
struct Object_1413E8F90_2
{
    void* _unk0x00[3];
};

int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void sub_00000001413D6540(void*, void*);   // 0x00000001413D6540
void* sub_00000001413E3590(void*, void*);   // 0x00000001413E3590

// 0x00000001413E8F90
int sub_00000001413E8F90(void* pArg1)
{
    Object_1413E8F90_1 tLocal1;
    sub_00000001413D6540(pArg1, &tLocal1);
    Object_1413E8F90_2 tLocal2;
    return sub_00000001406E5890(&tLocal1, sub_00000001413E3590(pArg1, &tLocal2)) ? ((Object_1413E8F90*)sub_00000001406E6980(&tLocal1))->n00 : sub_000000014066A710((void*)"");
}
