// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143D32840;
struct Object_143D32840_1;
struct Object_143D32840
{
    unsigned long long n00;             // 0x00
};
struct Object_143D32840_1
{
    unsigned long long n00;             // 0x00
};

bool sub_00000001404B6780(void*);   // 0x00000001404B6780
void* sub_00000001404B6810(void*);   // 0x00000001404B6810

// 0x0000000143D32840
bool sub_0000000143D32840(Object_143D32840* pArg1, void* pArg2)
{
    return sub_00000001404B6780(pArg2) ? pArg1->n00 < ((Object_143D32840_1*)sub_00000001404B6810(pArg2))->n00 : false;
}
