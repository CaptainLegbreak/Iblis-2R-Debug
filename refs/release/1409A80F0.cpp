// Starting point from Iblis-2R, Release 0x140211890 (another build of the same source): right about what the function does, not about Debug's exact form.
struct Owner_140281190;struct Data_140281190{int n0;};
Data_140281190* sub_0000000140A2A820(unsigned char,Owner_140281190*,int); // 0x0000000140A2A820
struct Item258290;
struct Owner258290{char p0[0x868];Item258290* first;};
struct Item258290{char p0[0xC];int value;char p10[0x1A8];Item258290* next;char p1C0[8];Owner258290* owner;char p1D0[0x28];int id,cooldown;};
Item258290* sub_0000000140211B60(unsigned char,Owner258290*,int);
inline void Add(Item258290* p,int delta){int value=p->value+delta;if (value>0)
{
    p->value=value;
}
else
{
    p->value=0;
}p->cooldown=10;}
// 0x00000001409A80F0
void sub_00000001409A80F0(unsigned char version,Item258290* item,int delta){Add(item,delta);auto local1 = sub_0000000140A2A820(version,(Owner_140281190*)item->owner,item->id);
auto ids=(int*)local1;for(int i=0;i<8;++i){int id=ids[i];if((ids[i])){auto p=item->owner->first;while(p && p->id!=id)p=p->next;if(!p)p=sub_0000000140211B60(version,item->owner,id);Add(p,delta);}}}
