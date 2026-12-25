// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444CCB30;
struct Object_1444CCB30_1;
struct Object_1444CCB30
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    void* p10;                          // 0x10
};
struct Object_1444CCB30_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xA7];
};

extern "C" void free(void*);
int sub_00000001443A7D60(void*);   // 0x00000001443A7D60

// 0x00000001444CCB30
void sub_00000001444CCB30(Object_1444CCB30* pArg1)
{
    if (pArg1)
    {
        if (pArg1->p10)
        {
            int nLocal1 = 0;
            for (; nLocal1 < pArg1->n00; ++nLocal1)
            {
                sub_00000001443A7D60(&((Object_1444CCB30_1*)pArg1->p10)[nLocal1].n00);
            }
            free(pArg1->p10);
        }
        free(pArg1);
    }
}
