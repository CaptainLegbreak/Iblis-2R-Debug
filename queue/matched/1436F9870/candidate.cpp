// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436F9870;
struct Object_1436F9870
{
    char _unk0x00[0x18];
};

bool sub_00000001436F97D0(unsigned char, void*, void*);   // 0x00000001436F97D0
void sub_00000001436F9D30(void*, void*, unsigned char);   // 0x00000001436F9D30
void* sub_00000001436F9F80(void*, void*, unsigned char);   // 0x00000001436F9F80
void sub_00000001436FAB50(void*, void*, unsigned char);   // 0x00000001436FAB50
void sub_00000001436FB540(void*, void*);   // 0x00000001436FB540

// 0x00000001436F9870
void sub_00000001436F9870(Object_1436F9870* first, Object_1436F9870* last, long long limit, unsigned char comp)
{
    int InsertionSortThreshold = 32;
    while (last - first > 32 && limit > 0)
    {
        Object_1436F9870* l = first;
        Object_1436F9870* r = (Object_1436F9870*)((char*)last - 24);
        Object_1436F9870* i = l;
        Object_1436F9870* j = r;
        Object_1436F9870* p = l;
        Object_1436F9870* q = r;
        void* pivot = sub_00000001436F9F80(first, last, comp);
        sub_00000001436FB540(pivot, r);
        for (;;)
        {
            if (sub_00000001436F97D0(comp, i, r))
            {
                ++i;
                continue;
            }
            do
            {
                --j;
            } while (sub_00000001436F97D0(comp, r, j) && j != l);
            if (i >= j)
                break;
            sub_00000001436FB540(i, j);
            if (!sub_00000001436F97D0(comp, i, r) && !sub_00000001436F97D0(comp, r, i))
            {
                Object_1436F9870* pLocal9 = p;
                ++p;
                sub_00000001436FB540(pLocal9, i);
            }
            if (!sub_00000001436F97D0(comp, r, j) && !sub_00000001436F97D0(comp, j, r))
            {
                --q;
                sub_00000001436FB540(j, q);
            }
            ++i;
        }
        sub_00000001436FB540(i, r);
        j = (Object_1436F9870*)((char*)i - 24);
        ++i;
        for (Object_1436F9870* pLocal10 = l; pLocal10 + 1 < p; ++pLocal10, --j)
        {
            sub_00000001436FB540(pLocal10, j);
        }
        for (Object_1436F9870* pLocal11 = (Object_1436F9870*)((char*)r - 24); pLocal11 > q; --pLocal11, ++i)
        {
            sub_00000001436FB540(i, pLocal11);
        }
        limit >>= 1;
        sub_00000001436F9870(l, j + 1, limit, comp);
        first = i;
        last = r + 1;
    }
    if (last - first > 32)
    {
        sub_00000001436FAB50(first, last, comp);
        return;
    }
    if (last > first)
        sub_00000001436F9D30(first, last, comp);
}
