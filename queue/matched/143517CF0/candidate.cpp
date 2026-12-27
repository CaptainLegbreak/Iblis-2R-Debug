// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435181B0;
struct Object_143518400;
struct Object_143518400
{
    char _unk0x00[0x18];
};

bool sub_0000000143517C50(unsigned char, void*, void*);   // 0x0000000143517C50
void sub_00000001435181B0(Object_1435181B0*, Object_1435181B0*, unsigned char);   // 0x00000001435181B0
void* sub_0000000143518400(Object_143518400*, Object_143518400*, unsigned char);   // 0x0000000143518400
void sub_0000000143518990(void*, void*, unsigned char);   // 0x0000000143518990
void sub_0000000143518D40(void*, void*);   // 0x0000000143518D40

// 0x0000000143517CF0
void sub_0000000143517CF0(Object_143518400* first, Object_143518400* last, long long limit, unsigned char comp)
{
    int InsertionSortThreshold = 32;
    while (last - first > 32 && limit > 0)
    {
        Object_143518400* l = first;
        Object_143518400* r = (Object_143518400*)((char*)last - 24);
        Object_143518400* i = l;
        Object_143518400* j = r;
        Object_143518400* p = l;
        Object_143518400* q = r;
        void* pivot = sub_0000000143518400(first, last, comp);
        sub_0000000143518D40(pivot, r);
        for (;;)
        {
            if (sub_0000000143517C50(comp, i, r))
            {
                ++i;
                continue;
            }
            do
            {
                --j;
            } while (sub_0000000143517C50(comp, r, j) && j != l);
            if (i >= j)
                break;
            sub_0000000143518D40(i, j);
            if (!sub_0000000143517C50(comp, i, r) && !sub_0000000143517C50(comp, r, i))
            {
                Object_143518400* pLocal9 = p;
                sub_0000000143518D40(pLocal9, i);
                ++p;
            }
            if (!sub_0000000143517C50(comp, r, j) && !sub_0000000143517C50(comp, j, r))
            {
                --q;
                sub_0000000143518D40(j, q);
            }
            ++i;
        }
        sub_0000000143518D40(i, r);
        j = (Object_143518400*)((char*)i - 24);
        ++i;
        for (Object_143518400* pLocal10 = l; pLocal10 + 1 < p; ++pLocal10, --j)
        {
            sub_0000000143518D40(pLocal10, j);
        }
        for (Object_143518400* pLocal11 = (Object_143518400*)((char*)r - 24); pLocal11 > q; --pLocal11, ++i)
        {
            sub_0000000143518D40(i, pLocal11);
        }
        limit >>= 1;
        sub_0000000143517CF0(l, j + 1, limit, comp);
        first = i;
        last = r + 1;
    }
    if (last - first > 32)
    {
        sub_0000000143518990(first, last, comp);
        return;
    }
    if (last > first)
        sub_00000001435181B0((Object_1435181B0*)first, (Object_1435181B0*)last, comp);
}
