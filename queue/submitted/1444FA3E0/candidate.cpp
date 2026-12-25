struct Row { short v[4]; };
struct S { char pad[0x10]; Row rows[16]; };
// 0x00000001444FA3E0
void sub_00000001444FA3E0(S* p, int row, int column)
{
    p->rows[row].v[column] = 0;
}
