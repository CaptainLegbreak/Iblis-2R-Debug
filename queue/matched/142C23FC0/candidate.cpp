// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142C23FC0;
struct Object_142C23FC0
{
    int n00;                            // 0x00
};

bool sub_00000001406E5890(void*, void*);   // 0x00000001406E5890
void* sub_00000001406E6980(void*);   // 0x00000001406E6980
void* sub_00000001406E6B50(void*);   // 0x00000001406E6B50
void sub_000000014109B230(void*, int);   // 0x000000014109B230

// 0x0000000142C23FC0
void sub_0000000142C23FC0(void* pArg1, void* pArg2, void* pArg3)
{
    for (; sub_00000001406E5890(pArg2, pArg3); sub_00000001406E6B50(pArg2))
    {
        sub_000000014109B230(pArg1, ((Object_142C23FC0*)sub_00000001406E6980(pArg2))->n00);
    }
}
