// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_14102DFF0_1;
struct Object_14102DFF0_2;
struct Object_1404E6560;
struct Object_1404E6560_1;
struct Object_1404E6560
{
    void* _unk0x00[5];
};
struct Object_1404E6560_1
{
    long long _unk0x00[24];
};

void sub_0000000140366EE0(Buffer&);   // 0x0000000140366EE0
// iblis: differs two functions of one name and one prototype are called here
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
void* sub_0000000140FFCD70();   // 0x0000000140FFCD70
void* sub_000000014102DFF0(Object_14102DFF0_2*, void*, Object_14102DFF0_1*);   // 0x000000014102DFF0
void* sub_000000014102E460(void*, unsigned char);   // 0x000000014102E460
void sub_00000001416D4C10(int, int, void*, ...);   // 0x00000001416D4C10
int sub_0000000142AE5380();   // 0x0000000142AE5380
void sub_0000000142AE5390(void*);   // 0x0000000142AE5390

// 0x00000001404E6560
void sub_00000001404E6560(int nArg1, int nArg2, void* pArg3)
{
    Object_1404E6560 tLocal1;
    InlineString16(&tLocal1);
    bool nLocal2 = sub_0000000142AE5380() != 1;
    void* pLocal3 = sub_0000000140FFCD70();
    Object_1404E6560_1 tLocal4;
    sub_000000014102DFF0((Object_14102DFF0_2*)pLocal3, &tLocal4, (Object_14102DFF0_1*)pArg3);
    sub_0000000140387B90((LootFilterString*)(&tLocal1), sub_000000014102E460(c_str(&tLocal4), (unsigned char)nLocal2));
    if (sub_0000000142AE5380() == 3)
    {
        sub_0000000142AE5390(c_str(&tLocal1));
    }
    else
    {
        sub_00000001416D4C10(nArg1, nArg2, (void*)"%s", c_str(&tLocal1));
    }
    sub_0000000140366EE0(*(Buffer*)(&tLocal4));
    FreeBuffer(*(Buffer*)(&tLocal1));
}
