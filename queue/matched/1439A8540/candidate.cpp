// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439A8540;
struct Object_1439A8540;
struct Object_1439A8540
{
    long long _unk0x00[3];
};

void* sub_00000001439A8370(void*);   // 0x00000001439A8370

// 0x00000001439A8540
void sub_00000001439A8540(void* pArg1, void* pArg2)
{
    Object_1439A8540 tLocal1;
    tLocal1 = *(Object_1439A8540*)sub_00000001439A8370(pArg1);
    *(Object_1439A8540*)pArg1 = *(Object_1439A8540*)sub_00000001439A8370(pArg2);
    *(Object_1439A8540*)pArg2 = *(Object_1439A8540*)sub_00000001439A8370(&tLocal1);
}
