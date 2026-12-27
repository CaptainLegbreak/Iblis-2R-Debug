// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145170400;
struct Object_145170400_1;
struct Object_145170400_1
{
    Object_145170400_1* p00;                // 0x00
};
struct Object_145170400
{
    unsigned long long n00;                 // 0x00
    Object_145170400_1** p08;               // 0x08
};

void* sub_0000000145160E90(void*, void*);   // 0x0000000145160E90
void* sub_0000000145160EB0(void*, void*);   // 0x0000000145160EB0
void* sub_000000014516BC30(void*, int);   // 0x000000014516BC30
void* sub_0000000145170250(void*, void*);   // 0x0000000145170250
void sub_0000000145172400(void*, void*);   // 0x0000000145172400
void sub_00000001451724F0(void*, void*);   // 0x00000001451724F0

// 0x0000000145170400
void sub_0000000145170400(Object_145170400* pArg1)
{
    unsigned char nLocal1;
    unsigned char alloc_bucket;
    sub_0000000145160E90(&alloc_bucket, sub_0000000145170250(pArg1, &nLocal1));
    unsigned char nLocal3;
    unsigned char alloc_node;
    sub_0000000145160EB0(&alloc_node, sub_0000000145170250(pArg1, &nLocal3));
    if (pArg1->p08)
    {
        for (unsigned long long i = 0; i < pArg1->n00; ++i)
        {
            Object_145170400_1* node = pArg1->p08[i];
            while (node)
            {
                Object_145170400_1* next = node->p00;
                sub_000000014516BC30(node, 0);
                sub_00000001451724F0(&alloc_node, node);
                node = next;
            }
        }
        sub_0000000145172400(&alloc_bucket, pArg1->p08);
        pArg1->p08 = nullptr;
    }
}
