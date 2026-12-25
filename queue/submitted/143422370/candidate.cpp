// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143422370;
struct Object_143422370
{
    int n00;                            // 0x00
};

char sub_0000000143421720(int);   // 0x0000000143421720
void* sub_0000000143423570(void*, int*);   // 0x0000000143423570
void* sub_00000001434253A0(void*);   // 0x00000001434253A0

// 0x0000000143422370
void sub_0000000143422370(void* pArg1, Object_143422370* pArg2)
{
    if (sub_0000000143421720(pArg2->n00))
    {
        return;
    }
    void* pLocal1 = sub_00000001434253A0(pArg1);
    sub_0000000143423570(pLocal1, (int*)pArg2);
}
