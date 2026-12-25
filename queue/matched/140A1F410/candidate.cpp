// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140A1F410;
struct Object_140A1F410_1;
struct Object_140A1F410_2;
struct Object_140A1F410
{
    Object_140A1F410_1* p00;            // 0x00
};
struct Object_140A1F410_1
{
    char _unk0x00[0x238];
    unsigned char n238;                 // 0x238
};
struct Object_140A1F410_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void* sub_0000000140A16D50(void*);   // 0x0000000140A16D50
int sub_0000000140A1FF30(void*, void*);   // 0x0000000140A1FF30

// 0x0000000140A1F410
void sub_0000000140A1F410(Object_140A1F410* pArg1, void* pArg2)
{
    Object_140A1F410_2* pLocal1 = (Object_140A1F410_2*)sub_0000000140A16D50(&pArg1->p00->n238);
    pLocal1->n00 = sub_0000000140A1FF30(pArg2, (void*)"announce_time_minutes");
    pLocal1->n04 = sub_0000000140A1FF30(pArg2, (void*)"tier");
}
