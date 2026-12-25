// Types of Blizzard's blz library as Warcraft III: Reforged's Debug symbols describe them (refs/w3r/README.md): names, offsets, methods
// and virtual slots. A reference to copy from, not a header to include. For a template, one instance is shown.

// one of 2 instances
struct blz::_abs<1>   // 0x1 bytes
{
    static const long long value;
};

// one of 21 instances
struct blz::_atomic_base<int,0>   // 0x4 bytes
{
    bcAtomic<int> x;                                             // 0x00
    bool is_lock_free() const;
    int operator int() const;
    void store(int, blz::memory_order);
    int load(blz::memory_order) const;
    int exchange(int, blz::memory_order);
    bool compare_exchange_weak(int&, int, blz::memory_order);
    bool compare_exchange_weak(int&, int, blz::memory_order, blz::memory_order);
    bool compare_exchange_strong(int&, int, blz::memory_order);
    bool compare_exchange_strong(int&, int, blz::memory_order, blz::memory_order);
    static const bool is_always_lock_free;
};

// one of 88 instances
class blz::_base_assoc<blz::less<int>,blz::allocator<int>,1> : blz::_base_assoc_compare<blz::less<int>,1>   // 0x1 bytes
{
    _base_assoc(const blz::less<int>&, const blz::allocator<int>&);
    blz::allocator<int> _alloc() const;
    blz::allocator<int> _alloc();
    void _swap_alloc(blz::_base_assoc<blz::less<int>,blz::allocator<int>,1>&);
};

// one of 36 instances
class blz::_base_assoc_compare<blz::less<int>,1>   // 0x1 bytes
{
    _base_assoc_compare(const blz::less<int>&);
    blz::less<int> _compare() const;
    blz::less<int> _compare();
    void _swap_compare(blz::_base_assoc_compare<blz::less<int>,1>&);
};

// one of 310 instances
class blz::_base_unordered_assoc<blz::hash<int>,blz::equal_to<int>,blz::allocator<int>,1> : blz::_base_unordered_assoc_pred<blz::hash<int>,blz::equal_to<int>,1>   // 0x1 bytes
{
    _base_unordered_assoc(const blz::hash<int>&, const blz::equal_to<int>&, const blz::allocator<int>&);
    blz::allocator<int> _alloc() const;
    blz::allocator<int> _alloc();
    void _swap_alloc(blz::_base_unordered_assoc<blz::hash<int>,blz::equal_to<int>,blz::allocator<int>,1>&);
};

// one of 79 instances
class blz::_base_unordered_assoc_hash<blz::hash<int>,1>   // 0x1 bytes
{
    _base_unordered_assoc_hash(const blz::hash<int>&);
    blz::hash<int> _hash() const;
    blz::hash<int> _hash();
    void _swap_hash(blz::_base_unordered_assoc_hash<blz::hash<int>,1>&);
};

// one of 79 instances
class blz::_base_unordered_assoc_pred<blz::hash<int>,blz::equal_to<int>,1> : blz::_base_unordered_assoc_hash<blz::hash<int>,1>   // 0x1 bytes
{
    _base_unordered_assoc_pred(const blz::hash<int>&, const blz::equal_to<int>&);
    blz::equal_to<int> _equal() const;
    blz::equal_to<int> _equal();
    void _swap_equal(blz::_base_unordered_assoc_pred<blz::hash<int>,blz::equal_to<int>,1>&);
};

struct blz::_basic_common_type<__int64,__int64,1>   // 0x1 bytes
{

};

// one of 27 instances
struct blz::_bind_object<bool (__cdecl&)(int,int,blz::shared_ptr<void>,blz::weak_ptr<SoundEngine::FMOD4SoundEngine>),int &,blz::placeholders::_impl<1> const &,blz::shared_ptr<void> &,blz::weak_ptr<SoundEngine::FMOD4SoundEngine> &>::_bind_result<blz::tuple<int &> >   // 0x1 bytes
{

};

struct blz::_common_type<1,__int64,__int64,__int64> : blz::common_type<__int64,__int64>   // 0x1 bytes
{

};

// one of 11 instances
struct blz::_declval_type<unsigned int>   // 0x1 bytes
{

};

// one of 4 instances
struct blz::_deleter_pointer_type<Script_t,blz::default_delete<Script_t> >   // 0x1 bytes
{

};

// one of 171 instances
struct blz::_deleter_storage<blz::default_delete<char [0]>,1> : blz::default_delete<char [0]>   // 0x1 bytes
{
    _deleter_storage(blz::default_delete<char [0]>&&);
    _deleter_storage(const blz::default_delete<char [0]>&);
    _deleter_storage();
    const blz::default_delete<char [0]>& _get_deleter() const;
    blz::default_delete<char [0]>& _get_deleter();
    void swap(blz::_deleter_storage<blz::default_delete<char [0]>,1>&);
};

// one of 4 instances
struct blz::_fundamental_char_traits<char,int>   // 0x1 bytes
{
    static char* assign(char*, unsigned long long, char);
    static void assign(char&, const char&);
    static bool eq(char, char);
    static bool lt(char, char);
    static int compare(const char*, const char*, unsigned long long);
    static unsigned long long length(const char*);
    static const char* find(const char*, unsigned long long, const char&);
    static char* move(char*, const char*, unsigned long long);
    static char* copy(char*, const char*, unsigned long long);
    static int not_eof(int);
    static int eof();
    static char to_char_type(int);
    static int to_int_type(char);
    static bool eq_int_type(int, int);
};

// one of 6 instances
struct blz::_gcd<1,0>   // 0x1 bytes
{
    static const long long value;
};

struct blz::_has_iterator_typedefs<blz::move_iterator<char const * *>,void>   // 0x1 bytes
{
    static const bool value;
};

struct blz::_hash_disabled   // 0x1 bytes
{
    _hash_disabled(const blz::_hash_disabled&);
    _hash_disabled();
    blz::_hash_disabled& operator=(const blz::_hash_disabled&);
};

// one of 23 instances
struct blz::_hash_integral<int>   // 0x1 bytes
{
    unsigned long long operator()(const int&) const;
};

struct blz::_have_basic_common_type<__int64,__int64>   // 0x1 bytes
{
    static const bool value;
};

struct blz::_have_common_type<__int64,__int64>   // 0x1 bytes
{
    static const bool value;
};

// one of 19 instances
struct blz::_is_always_lock_free<int> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

struct blz::_is_assignable<blz::default_delete<reveal::SpanDescriptorDefinition<-9223372036854775808,0,void> > &,blz::default_delete<reveal::SpanDescriptorDefinition<-9223372036854775808,0,void> > &&>   // 0x1 bytes
{

};

// one of 14 instances
struct blz::_is_floating_point<unsigned int> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 29 instances
struct blz::_is_integral<int> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 6 instances
struct blz::_is_member_pointer<unsigned int> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 10 instances
struct blz::_is_null_pointer<unsigned int> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 10 instances
struct blz::_is_pointer<unsigned int> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 10 instances
struct blz::_is_signed<int> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 8 instances
struct blz::_is_unsigned<char> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 5 instances
struct blz::_is_void<void> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

struct blz::_iter_void<blz::random_access_iterator_tag,__int64,char const *,char const * *,char const * &&>   // 0x1 bytes
{

};

struct blz::_iterator_traits_base<blz::move_iterator<char const * *>,1>   // 0x1 bytes
{

};

struct blz::_key_construct_t   // 0x1 bytes
{

};

// one of 2 instances
struct blz::_lcm<1,1>   // 0x1 bytes
{
    static const long long value;
};

// one of 10 instances
struct blz::_make_signed<int>   // 0x1 bytes
{

};

// one of 10 instances
struct blz::_make_unsigned<int>   // 0x1 bytes
{

};

struct blz::_max_size<>   // 0x1 bytes
{
    static const unsigned long long value;
};

// one of 2 instances
class blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > > : blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >   // 0x20 bytes
{
    void _random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnec(std::initializer_list<blz::pair<unsigned int,Revealize::PublisherConnection *> >, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnec(std::initializer_list<blz::pair<unsigned int,Revealize::PublisherConnection *> >, const blz::less<unsigned int>&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnec(blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnec(blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&&);
    void _random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnec(const blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnec(const blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&);
    void _random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnec(const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnec(const blz::less<unsigned int>&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnec();
    blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >& operator=(blz::vector<blz::pair<unsigned int,Revealize::PublisherConnection *>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&&);
    blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >& operator=(const blz::vector<blz::pair<unsigned int,Revealize::PublisherConnection *>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&);
    blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >& operator=(std::initializer_list<blz::pair<unsigned int,Revealize::PublisherConnection *> >);
    blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >& operator=(blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&&);
    blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >& operator=(const blz::_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&);
    Revealize::PublisherConnection*& operator[](unsigned int&&);
    Revealize::PublisherConnection*& operator[](const unsigned int&);
    Revealize::PublisherConnection* const& at(const unsigned int&) const;
    Revealize::PublisherConnection*& at(const unsigned int&);
    void ~_random_access_map<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConne();
};

// one of 2 instances
class blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >   // 0x20 bytes
{
    blz::vector<blz::pair<unsigned int,Revealize::PublisherConnection *>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > > m_data; // 0x00
    blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >::value_compare m_compare; // 0x18
    blz::pair<unsigned int,Revealize::PublisherConnection *>& _map_emplace_assist(unsigned int&&);
    blz::pair<unsigned int,Revealize::PublisherConnection *>& _map_emplace_assist(const unsigned int&);
    reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > get_allocator() const;
    blz::less<unsigned int> key_comp() const;
    blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >::value_compare value_comp() const;
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(blz::vector<blz::pair<unsigned int,Revealize::PublisherConnection *>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(blz::vector<blz::pair<unsigned int,Revealize::PublisherConnection *>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&&, const blz::less<unsigned int>&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(blz::vector<blz::pair<unsigned int,Revealize::PublisherConnection *>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&&, const blz::less<unsigned int>&);
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(const blz::vector<blz::pair<unsigned int,Revealize::PublisherConnection *>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(const blz::vector<blz::pair<unsigned int,Revealize::PublisherConnection *>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&, const blz::less<unsigned int>&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(const blz::vector<blz::pair<unsigned int,Revealize::PublisherConnection *>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&, const blz::less<unsigned int>&);
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(std::initializer_list<blz::pair<unsigned int,Revealize::PublisherConnection *> >, const blz::less<unsigned int>&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&&);
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(const blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(const blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&);
    void _random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConn(const blz::less<unsigned int>&, const reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> >&);
    blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >& operator=(std::initializer_list<blz::pair<unsigned int,Revealize::PublisherConnection *> >);
    blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >& operator=(blz::vector<blz::pair<unsigned int,Revealize::PublisherConnection *>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&&);
    blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >& operator=(const blz::vector<blz::pair<unsigned int,Revealize::PublisherConnection *>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&);
    blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >& operator=(blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&&);
    blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >& operator=(const blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&);
    void reserve(unsigned long long);
    void clear();
    bool empty() const;
    unsigned long long size() const;
    unsigned long long max_size() const;
    unsigned long long capacity() const;
    const blz::pair<unsigned int,Revealize::PublisherConnection *>& front() const;
    blz::pair<unsigned int,Revealize::PublisherConnection *>& front();
    const blz::pair<unsigned int,Revealize::PublisherConnection *>& back() const;
    blz::pair<unsigned int,Revealize::PublisherConnection *>& back();
    const blz::pair<unsigned int,Revealize::PublisherConnection *>* begin() const;
    blz::pair<unsigned int,Revealize::PublisherConnection *>* begin();
    const blz::pair<unsigned int,Revealize::PublisherConnection *>* end() const;
    blz::pair<unsigned int,Revealize::PublisherConnection *>* end();
    const blz::pair<unsigned int,Revealize::PublisherConnection *>* cbegin() const;
    const blz::pair<unsigned int,Revealize::PublisherConnection *>* cend() const;
    blz::reverse_iterator<blz::pair<unsigned int,Revealize::PublisherConnection *> const *> rbegin() const;
    blz::reverse_iterator<blz::pair<unsigned int,Revealize::PublisherConnection *> *> rbegin();
    blz::reverse_iterator<blz::pair<unsigned int,Revealize::PublisherConnection *> const *> rend() const;
    blz::reverse_iterator<blz::pair<unsigned int,Revealize::PublisherConnection *> *> rend();
    blz::reverse_iterator<blz::pair<unsigned int,Revealize::PublisherConnection *> const *> crbegin() const;
    blz::reverse_iterator<blz::pair<unsigned int,Revealize::PublisherConnection *> const *> crend() const;
    void insert(std::initializer_list<blz::pair<unsigned int,Revealize::PublisherConnection *> >);
    blz::pair<unsigned int,Revealize::PublisherConnection *>* insert(const blz::pair<unsigned int,Revealize::PublisherConnection *>*, blz::pair<unsigned int,Revealize::PublisherConnection *>&&);
    blz::pair<unsigned int,Revealize::PublisherConnection *>* insert(const blz::pair<unsigned int,Revealize::PublisherConnection *>*, const blz::pair<unsigned int,Revealize::PublisherConnection *>&);
    blz::pair<blz::pair<unsigned int,Revealize::PublisherConnection *> *,bool> insert(blz::pair<unsigned int,Revealize::PublisherConnection *>&&);
    blz::pair<blz::pair<unsigned int,Revealize::PublisherConnection *> *,bool> insert(const blz::pair<unsigned int,Revealize::PublisherConnection *>&);
    blz::pair<unsigned int,Revealize::PublisherConnection *>* erase(blz::pair<unsigned int,Revealize::PublisherConnection *>*, blz::pair<unsigned int,Revealize::PublisherConnection *>*);
    blz::pair<unsigned int,Revealize::PublisherConnection *>* erase(blz::pair<unsigned int,Revealize::PublisherConnection *>*);
    unsigned long long erase(const unsigned int&);
    const blz::pair<unsigned int,Revealize::PublisherConnection *>* find(const unsigned int&) const;
    blz::pair<unsigned int,Revealize::PublisherConnection *>* find(const unsigned int&);
    const blz::pair<unsigned int,Revealize::PublisherConnection *>* lower_bound(const unsigned int&) const;
    blz::pair<unsigned int,Revealize::PublisherConnection *>* lower_bound(const unsigned int&);
    const blz::pair<unsigned int,Revealize::PublisherConnection *>* upper_bound(const unsigned int&) const;
    blz::pair<unsigned int,Revealize::PublisherConnection *>* upper_bound(const unsigned int&);
    blz::pair<blz::pair<unsigned int,Revealize::PublisherConnection *> const *,blz::pair<unsigned int,Revealize::PublisherConnection *> const *> equal_range(const unsigned int&) const;
    blz::pair<blz::pair<unsigned int,Revealize::PublisherConnection *> *,blz::pair<unsigned int,Revealize::PublisherConnection *> *> equal_range(const unsigned int&);
    unsigned long long count(const blz::pair<unsigned int,Revealize::PublisherConnection *>&) const;
    void swap(blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >&);
    void _fixup();
    void ~_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherCon();
};

// one of 2 instances
class blz::_random_access_table<blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >,blz::less<unsigned int>,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >::value_compare   // 0x1 bytes
{
    blz::less<unsigned int> comp;                                // 0x00
    void value_compare(blz::less<unsigned int>);
    const blz::less<unsigned int>& key_comp() const;
    bool operator()(const blz::pair<unsigned int,Revealize::PublisherConnection *>&, const blz::pair<unsigned int,Revealize::PublisherConnection *>&) const;
};

// one of 22 instances
struct blz::_selected_arg<int,blz::tuple<int &>,0,0,0>   // 0x1 bytes
{
    static int& get(int&, blz::tuple<int &>&);
};

// one of 138 instances
class blz::_shared_ptr_base<blz::string,0>   // 0x8 bytes
{
    blz::string* m_pointer; // 0x00
    _shared_ptr_base(blz::string*);
    _shared_ptr_base();
    blz::string& operator*() const;
    blz::string* operator->() const;
};

// one of 3 instances
struct blz::_shared_ptr_del<FMOD::DSP *,void (__cdecl*)(FMOD::DSP *)> : blz::_shared_ptr_manager   // 0x20 bytes
{
    FMOD::DSP* m_pointer;                                        // 0x10
    void(*)(FMOD::DSP*) m_deleter;                               // 0x18
    _shared_ptr_del(FMOD::DSP*, void(*)(FMOD::DSP*));
    virtual void* get_deleter(const type_info&);
    virtual void destroy_managed();
    virtual void destroy_this();
    virtual ~_shared_ptr_del();
};

// one of 71 instances
struct blz::_shared_ptr_emplace<blz::string > : blz::_shared_ptr_manager   // 0x38 bytes
{
    blz::aligned_storage<40,8>::type m_storage;                  // 0x10
    virtual void* get_deleter(const type_info&);
    virtual void destroy_managed();
    virtual void destroy_this();
    virtual ~_shared_ptr_emplace();
};

// one of 12 instances
struct blz::_shared_ptr_emplace_alloc<reveal::SpanDescriptor,reveal_allocator<reveal::SpanDescriptor> > : blz::_shared_ptr_manager   // 0x398 bytes
{
    blz::aligned_storage<896,8>::type m_storage;                 // 0x10
    reveal_allocator<blz::_shared_ptr_emplace_alloc<reveal::SpanDescriptor,reveal_allocator<reveal::SpanDescriptor> > > m_alloc; // 0x390
    virtual void* get_deleter(const type_info&);
    virtual void destroy_managed();
    virtual void destroy_this();
    virtual ~_shared_ptr_emplace_alloc();
};

struct blz::_shared_ptr_manager   // 0x10 bytes
{
    bcAtomic<int> m_use_count;                                   // 0x08
    bcAtomic<int> m_weak_count;                                  // 0x0C
    _shared_ptr_manager();
    virtual ~_shared_ptr_manager();   // slot 0
    bool add_shared();
    void add_weak();
    bool weak_to_shared();
    void release_shared();
    void release_weak();
    virtual void* get_deleter(const type_info&) = 0;   // slot 1
    virtual void destroy_managed() = 0;   // slot 2
    virtual void destroy_this() = 0;   // slot 3
};

// one of 26 instances
struct blz::_shared_ptr_obj<bool> : blz::_shared_ptr_manager   // 0x18 bytes
{
    bool* m_pointer;                                             // 0x10
    _shared_ptr_obj(bool*);
    virtual void* get_deleter(const type_info&);
    virtual void destroy_managed();
    virtual void destroy_this();
    virtual ~_shared_ptr_obj();
};

// one of 2 instances
struct blz::_sign<1>   // 0x1 bytes
{
    static const long long value;
};

struct blz::_tuple_cat_type<>   // 0x1 bytes
{

};

class blz::_xorshift_engine<unsigned int,1,-13,17,-5,0>   // 0x4 bytes
{
    unsigned int m_state[1];                                     // 0x00
    unsigned int operator()();
    bool operator==(const blz::_xorshift_engine<unsigned int,1,-13,17,-5,0>&) const;
    void reset();
};

// one of 3 instances
struct blz::add_const<char const *>   // 0x1 bytes
{

};

// one of 15 instances
struct blz::add_lvalue_reference<char const * const>   // 0x1 bytes
{

};

// one of 4 instances
struct blz::add_pointer<__int64>   // 0x1 bytes
{

};

// one of 11 instances
struct blz::add_rvalue_reference<char const *>   // 0x1 bytes
{

};

struct blz::adopt_lock_t   // 0x1 bytes
{

};

// one of 54 instances
struct blz::aligned_storage<1,1>   // 0x1 bytes
{

};

// one of 54 instances
union blz::aligned_storage<1,1>::type   // 0x1 bytes
{
    char data[1];                                                // 0x00
    char _align;                                                 // 0x00
};

// one of 2146 instances
class blz::allocator<int>   // 0x1 bytes
{
    allocator(const blz::allocator<int>&);
    allocator();
    blz::allocator<int>& operator=(const blz::allocator<int>&);
    int* allocate(unsigned long long);
    void deallocate(int*, unsigned long long);
    void deallocate(int*);
    unsigned long long max_size() const;
};

struct blz::allocator_arg_t   // 0x1 bytes
{

};

// one of 11 instances
struct blz::array<blz::string,24>   // 0x3C0 bytes
{
    blz::string _elements[24]; // 0x00
    void fill(const blz::string&);
    void swap(blz::array<blz::string,24>&);
    const blz::string* begin() const;
    blz::string* begin();
    const blz::string* end() const;
    blz::string* end();
    blz::reverse_iterator<blz::string const *> rbegin() const;
    blz::reverse_iterator<blz::string *> rbegin();
    blz::reverse_iterator<blz::string const *> rend() const;
    blz::reverse_iterator<blz::string *> rend();
    const blz::string* cbegin() const;
    const blz::string* cend() const;
    blz::reverse_iterator<blz::string const *> crbegin() const;
    blz::reverse_iterator<blz::string const *> crend() const;
    unsigned long long size() const;
    unsigned long long max_size() const;
    bool empty() const;
    const blz::string& operator[](unsigned long long) const;
    blz::string& operator[](unsigned long long);
    const blz::string& at(unsigned long long) const;
    blz::string& at(unsigned long long);
    const blz::string& front() const;
    blz::string& front();
    const blz::string& back() const;
    blz::string& back();
    const blz::string* data() const;
    blz::string* data();
    array(blz::array<blz::string,24>&&);
    array(const blz::array<blz::string,24>&);
    array();
    ~array();
    blz::array<blz::string,24>& operator=(blz::array<blz::string,24>&&);
    blz::array<blz::string,24>& operator=(const blz::array<blz::string,24>&);
};

// one of 17 instances
struct blz::atomic<int> : blz::_atomic_base<int,1>   // 0x4 bytes
{
    atomic(const blz::atomic<int>&);
    atomic(int);
    int operator=(int);
    blz::atomic<int>& operator=(const blz::atomic<int>&);
};

struct blz::atomic_flag   // 0x1 bytes
{
    bcAtomic<char> x;                                            // 0x00
    atomic_flag(const blz::atomic_flag&);
    atomic_flag(bool);
    blz::atomic_flag& operator=(const blz::atomic_flag&);
    bool test_and_set(blz::memory_order);
    void clear(blz::memory_order);
};

// one of 24 instances
class blz::atomic_ref_count_base<bnl::DownloadSink>   // 0x10 bytes
{
    int m_ref_count;                                             // 0x08
    atomic_ref_count_base(const blz::atomic_ref_count_base<bnl::DownloadSink>&);
    atomic_ref_count_base();
    blz::atomic_ref_count_base<bnl::DownloadSink>& operator=(const blz::atomic_ref_count_base<bnl::DownloadSink>&);
    virtual ~atomic_ref_count_base();   // slot 0
};

// one of 5 instances
class blz::back_insert_iterator<blz::vector<char const *,blz::allocator<char const *> > >   // 0x8 bytes
{
    blz::vector<char const *,blz::allocator<char const *> >* container; // 0x00
    back_insert_iterator(blz::vector<char const *,blz::allocator<char const *> >&);
    blz::back_insert_iterator<blz::vector<char const *,blz::allocator<char const *> > >& operator*();
    blz::back_insert_iterator<blz::vector<char const *,blz::allocator<char const *> > > operator++(int);
    blz::back_insert_iterator<blz::vector<char const *,blz::allocator<char const *> > >& operator++();
};

// one of 28 instances
class blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> > : blz::string   // 0x30 bytes
{
    char m_extra_storage[1];                                     // 0x28
    basic_embedded_string(blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >&&, const blz::allocator<char>&);
    basic_embedded_string(blz::string&&, const blz::allocator<char>&);
    basic_embedded_string(const blz::string&, const blz::allocator<char>&);
    basic_embedded_string(std::initializer_list<char>, const blz::allocator<char>&);
    basic_embedded_string(unsigned long long, char, const blz::allocator<char>&);
    basic_embedded_string(const char*, const blz::allocator<char>&);
    basic_embedded_string(const char*, unsigned long long, const blz::allocator<char>&);
    basic_embedded_string(blz::basic_string_view<char,blz::char_traits<char> >, const blz::allocator<char>&);
    basic_embedded_string(const blz::string&, unsigned long long, unsigned long long, const blz::allocator<char>&);
    basic_embedded_string(const blz::string&, unsigned long long, const blz::allocator<char>&);
    basic_embedded_string(blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >&&);
    basic_embedded_string(blz::string&&);
    basic_embedded_string(const blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >&);
    basic_embedded_string(const blz::string&);
    basic_embedded_string(const blz::allocator<char>&);
    basic_embedded_string();
    blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >& operator=(std::initializer_list<char>);
    blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >& operator=(char);
    blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >& operator=(const char*);
    blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >& operator=(blz::basic_string_view<char,blz::char_traits<char> >);
    blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >& operator=(blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >&&);
    blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >& operator=(blz::string&&);
    blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >& operator=(const blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >&);
    blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >& operator=(const blz::string&);
    void swap(blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >&);
    void shrink_to_fit();
    void _init(unsigned long long, char);
    void _init(const char*, unsigned long long);
    void _init();
    void _init_rv(blz::string&&);
    void _init_rv(blz::basic_embedded_string<char,3,blz::char_traits<char>,blz::allocator<char> >&&);
    ~basic_embedded_string();
};

// one of 2 instances
class blz::basic_filebuf<char,blz::char_traits<char> > : blz::basic_streambuf<char,blz::char_traits<char> >   // 0x70 bytes
{
    _iobuf* m_file;                                              // 0x38
    bool m_close_file;                                           // 0x40
    char* m_buffer;                                              // 0x48
    unsigned long long m_buffer_size;                            // 0x50
    char m_unbuffered;                                           // 0x58
    bool m_delete_buffer;                                        // 0x59
    char m_pback;                                                // 0x5A
    char* m_save_gnext;                                          // 0x60
    char* m_save_gend;                                           // 0x68
    basic_filebuf(_iobuf*, long long);
    basic_filebuf(blz::basic_filebuf<char,blz::char_traits<char> >&&);
    basic_filebuf();
    basic_filebuf(const blz::basic_filebuf<char,blz::char_traits<char> >&);
    blz::basic_filebuf<char,blz::char_traits<char> >& operator=(blz::basic_filebuf<char,blz::char_traits<char> >&&);
    blz::basic_filebuf<char,blz::char_traits<char> >& operator=(const blz::basic_filebuf<char,blz::char_traits<char> >&);
    virtual ~basic_filebuf();
    void swap(blz::basic_filebuf<char,blz::char_traits<char> >&);
    bool is_open() const;
    blz::basic_filebuf<char,blz::char_traits<char> >* open(const blz::basic_string<wchar_t,blz::char_traits<wchar_t>,blz::allocator<wchar_t> >&, unsigned int);
    blz::basic_filebuf<char,blz::char_traits<char> >* open(const wchar_t*, unsigned int);
    blz::basic_filebuf<char,blz::char_traits<char> >* open(const blz::string&, unsigned int);
    blz::basic_filebuf<char,blz::char_traits<char> >* open(const char*, unsigned int);
    blz::basic_filebuf<char,blz::char_traits<char> >* close();
    virtual int underflow();
    virtual int pbackfail(int);
    virtual int overflow(int);
    virtual blz::basic_streambuf<char,blz::char_traits<char> >* setbuf(char*, long long);
    virtual blz::fpos<_Mbstatet> seekoff(long long, unsigned int, unsigned int);
    virtual blz::fpos<_Mbstatet> seekpos(blz::fpos<_Mbstatet>, unsigned int);
    virtual int sync();
    const char* _get_modestr(unsigned int);
};

class blz::basic_ifstream<char,blz::char_traits<char> > : blz::basic_istream<char,blz::char_traits<char> >, virtual blz::basic_ios<char,blz::char_traits<char> >   // 0xA0 bytes
{
    blz::basic_filebuf<char,blz::char_traits<char> > m_sb;       // 0x10
    basic_ifstream(blz::basic_ifstream<char,blz::char_traits<char> >&&);
    basic_ifstream(const blz::basic_string<wchar_t,blz::char_traits<wchar_t>,blz::allocator<wchar_t> >&, unsigned int);
    basic_ifstream(const wchar_t*, unsigned int);
    basic_ifstream(const blz::string&, unsigned int);
    basic_ifstream(const char*, unsigned int);
    basic_ifstream();
    basic_ifstream(const blz::basic_ifstream<char,blz::char_traits<char> >&);
    blz::basic_ifstream<char,blz::char_traits<char> >& operator=(blz::basic_ifstream<char,blz::char_traits<char> >&&);
    blz::basic_ifstream<char,blz::char_traits<char> >& operator=(const blz::basic_ifstream<char,blz::char_traits<char> >&);
    void swap(blz::basic_ifstream<char,blz::char_traits<char> >&);
    blz::basic_filebuf<char,blz::char_traits<char> >* rdbuf() const;
    bool is_open() const;
    void open(const blz::basic_string<wchar_t,blz::char_traits<wchar_t>,blz::allocator<wchar_t> >&, unsigned int);
    void open(const wchar_t*, unsigned int);
    void open(const blz::string&, unsigned int);
    void open(const char*, unsigned int);
    void close();
    virtual ~basic_ifstream();
};

// one of 2 instances
class blz::basic_ios<char,blz::char_traits<char> > : blz::ios_base   // 0x20 bytes
{
    blz::basic_streambuf<char,blz::char_traits<char> >* m_rdbuf; // 0x10
    unsigned int m_rdstate;                                      // 0x18
    basic_ios();
    basic_ios(blz::basic_streambuf<char,blz::char_traits<char> >*);
    basic_ios(const blz::basic_ios<char,blz::char_traits<char> >&);
    blz::basic_ios<char,blz::char_traits<char> >& operator=(const blz::basic_ios<char,blz::char_traits<char> >&);
    virtual ~basic_ios();
    blz::basic_streambuf<char,blz::char_traits<char> >* rdbuf(blz::basic_streambuf<char,blz::char_traits<char> >*);
    blz::basic_streambuf<char,blz::char_traits<char> >* rdbuf() const;
    bool operator bool() const;
    bool operator!() const;
    unsigned int rdstate() const;
    void clear(unsigned int);
    void setstate(unsigned int);
    bool good() const;
    bool eof() const;
    bool fail() const;
    bool bad() const;
    void init(blz::basic_streambuf<char,blz::char_traits<char> >*);
    void move(blz::basic_ios<char,blz::char_traits<char> >&&);
    void move(blz::basic_ios<char,blz::char_traits<char> >&);
    void swap(blz::basic_ios<char,blz::char_traits<char> >&);
    void set_rdbuf(blz::basic_streambuf<char,blz::char_traits<char> >*);
};

class blz::basic_iostream<char,blz::char_traits<char> > : blz::basic_istream<char,blz::char_traits<char> >, virtual blz::basic_ios<char,blz::char_traits<char> >, blz::basic_ostream<char,blz::char_traits<char> >   // 0x38 bytes
{
    basic_iostream(blz::basic_iostream<char,blz::char_traits<char> >&&);
    basic_iostream(blz::basic_streambuf<char,blz::char_traits<char> >*);
    basic_iostream(const blz::basic_iostream<char,blz::char_traits<char> >&);
    blz::basic_iostream<char,blz::char_traits<char> >& operator=(blz::basic_iostream<char,blz::char_traits<char> >&&);
    blz::basic_iostream<char,blz::char_traits<char> >& operator=(const blz::basic_iostream<char,blz::char_traits<char> >&);
    virtual ~basic_iostream();
    void swap(blz::basic_iostream<char,blz::char_traits<char> >&);
};

// one of 2 instances
class blz::basic_istream<char,blz::char_traits<char> > : virtual blz::basic_ios<char,blz::char_traits<char> >   // 0x30 bytes
{
    long long m_gcount;                                          // 0x08
    basic_istream(blz::basic_istream<char,blz::char_traits<char> >&&);
    basic_istream(blz::basic_streambuf<char,blz::char_traits<char> >*);
    basic_istream(const blz::basic_istream<char,blz::char_traits<char> >&);
    blz::basic_istream<char,blz::char_traits<char> >& operator=(blz::basic_istream<char,blz::char_traits<char> >&&);
    blz::basic_istream<char,blz::char_traits<char> >& operator=(const blz::basic_istream<char,blz::char_traits<char> >&);
    virtual ~basic_istream();
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(blz::basic_streambuf<char,blz::char_traits<char> >*);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(void*&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(double&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(float&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(unsigned long long&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(long long&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(unsigned long&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(long&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(unsigned int&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(int&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(unsigned short&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(short&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(bool&);
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(blz::ios_base&(*)(blz::ios_base&));
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(blz::basic_ios<char,blz::char_traits<char> >&(*)(blz::basic_ios<char,blz::char_traits<char> >&));
    blz::basic_istream<char,blz::char_traits<char> >& operator>>(blz::basic_istream<char,blz::char_traits<char> >&(*)(blz::basic_istream<char,blz::char_traits<char> >&));
    long long gcount() const;
    blz::basic_istream<char,blz::char_traits<char> >& get(blz::basic_streambuf<char,blz::char_traits<char> >&);
    blz::basic_istream<char,blz::char_traits<char> >& get(blz::basic_streambuf<char,blz::char_traits<char> >&, char);
    blz::basic_istream<char,blz::char_traits<char> >& get(char*, long long);
    blz::basic_istream<char,blz::char_traits<char> >& get(char*, long long, char);
    blz::basic_istream<char,blz::char_traits<char> >& get(char&);
    int get();
    blz::basic_istream<char,blz::char_traits<char> >& getline(char*, long long);
    blz::basic_istream<char,blz::char_traits<char> >& getline(char*, long long, char);
    blz::basic_istream<char,blz::char_traits<char> >& ignore(long long, int);
    int peek();
    blz::basic_istream<char,blz::char_traits<char> >& read(char*, long long);
    long long readsome(char*, long long);
    blz::basic_istream<char,blz::char_traits<char> >& putback(char);
    blz::basic_istream<char,blz::char_traits<char> >& unget();
    int sync();
    blz::fpos<_Mbstatet> tellg();
    blz::basic_istream<char,blz::char_traits<char> >& seekg(long long, unsigned int);
    blz::basic_istream<char,blz::char_traits<char> >& seekg(blz::fpos<_Mbstatet>);
    int _get_char();
    blz::basic_istream<char,blz::char_traits<char> >& get_cstr(char*, unsigned long long);
    void swap(blz::basic_istream<char,blz::char_traits<char> >&);
    void _get_sign_opt(blz::string&);
    void _get_decimal_digits(blz::string&);
    void _get_hex_digits(blz::string&);
    blz::basic_istream<char,blz::char_traits<char> >& _read_bool(bool&);
    blz::basic_istream<char,blz::char_traits<char> >& _read_boolalpha(bool&);
    blz::basic_istream<char,blz::char_traits<char> >& _read_pointer(void*&);
};

class blz::basic_istream<char,blz::char_traits<char> >::sentry   // 0x1 bytes
{
    bool m_ok;                                                   // 0x00
    void sentry(blz::basic_istream<char,blz::char_traits<char> >&, bool);
    void sentry(const blz::basic_istream<char,blz::char_traits<char> >::sentry&);
    blz::basic_istream<char,blz::char_traits<char> >::sentry& operator=(const blz::basic_istream<char,blz::char_traits<char> >::sentry&);
    bool operator bool() const;
};

class blz::basic_ofstream<char,blz::char_traits<char> > : blz::basic_ostream<char,blz::char_traits<char> >, virtual blz::basic_ios<char,blz::char_traits<char> >   // 0x98 bytes
{
    blz::basic_filebuf<char,blz::char_traits<char> > m_sb;       // 0x08
    basic_ofstream(blz::basic_ofstream<char,blz::char_traits<char> >&&);
    basic_ofstream(const blz::basic_string<wchar_t,blz::char_traits<wchar_t>,blz::allocator<wchar_t> >&, unsigned int);
    basic_ofstream(const wchar_t*, unsigned int);
    basic_ofstream(const blz::string&, unsigned int);
    basic_ofstream(const char*, unsigned int);
    basic_ofstream();
    basic_ofstream(const blz::basic_ofstream<char,blz::char_traits<char> >&);
    blz::basic_ofstream<char,blz::char_traits<char> >& operator=(blz::basic_ofstream<char,blz::char_traits<char> >&&);
    blz::basic_ofstream<char,blz::char_traits<char> >& operator=(const blz::basic_ofstream<char,blz::char_traits<char> >&);
    void swap(blz::basic_ofstream<char,blz::char_traits<char> >&);
    blz::basic_filebuf<char,blz::char_traits<char> >* rdbuf() const;
    bool is_open() const;
    void open(const blz::basic_string<wchar_t,blz::char_traits<wchar_t>,blz::allocator<wchar_t> >&, unsigned int);
    void open(const wchar_t*, unsigned int);
    void open(const blz::string&, unsigned int);
    void open(const char*, unsigned int);
    void close();
    virtual ~basic_ofstream();
};

// one of 2 instances
class blz::basic_ostream<char,blz::char_traits<char> > : virtual blz::basic_ios<char,blz::char_traits<char> >   // 0x28 bytes
{
    basic_ostream(blz::basic_ostream<char,blz::char_traits<char> >&&);
    basic_ostream(blz::basic_streambuf<char,blz::char_traits<char> >*);
    basic_ostream(const blz::basic_ostream<char,blz::char_traits<char> >&);
    blz::basic_ostream<char,blz::char_traits<char> >& operator=(blz::basic_ostream<char,blz::char_traits<char> >&&);
    blz::basic_ostream<char,blz::char_traits<char> >& operator=(const blz::basic_ostream<char,blz::char_traits<char> >&);
    virtual ~basic_ostream();
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(blz::basic_streambuf<char,blz::char_traits<char> >*);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(decltype(nullptr));
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(const void*);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(double);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(float);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(unsigned long long);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(long long);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(unsigned long);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(long);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(unsigned int);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(int);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(unsigned short);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(short);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(bool);
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(blz::ios_base&(*)(blz::ios_base&));
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(blz::basic_ios<char,blz::char_traits<char> >&(*)(blz::basic_ios<char,blz::char_traits<char> >&));
    blz::basic_ostream<char,blz::char_traits<char> >& operator<<(blz::basic_ostream<char,blz::char_traits<char> >&(*)(blz::basic_ostream<char,blz::char_traits<char> >&));
    blz::basic_ostream<char,blz::char_traits<char> >& put(char);
    blz::basic_ostream<char,blz::char_traits<char> >& write(const char*, long long);
    blz::basic_ostream<char,blz::char_traits<char> >& flush();
    blz::fpos<_Mbstatet> tellp();
    blz::basic_ostream<char,blz::char_traits<char> >& seekp(long long, unsigned int);
    blz::basic_ostream<char,blz::char_traits<char> >& seekp(blz::fpos<_Mbstatet>);
    void swap(blz::basic_ostream<char,blz::char_traits<char> >&);
};

// one of 2 instances
class blz::basic_ostream<char,blz::char_traits<char> >::sentry   // 0x1 bytes
{
    bool m_ok;                                                   // 0x00
    void sentry(blz::basic_ostream<char,blz::char_traits<char> >&);
    void sentry(const blz::basic_ostream<char,blz::char_traits<char> >::sentry&);
    blz::basic_ostream<char,blz::char_traits<char> >::sentry& operator=(const blz::basic_ostream<char,blz::char_traits<char> >::sentry&);
    bool operator bool() const;
};

// one of 2 instances
class blz::basic_ostringstream<char,blz::char_traits<char>,blz::allocator<char> > : blz::basic_ostream<char,blz::char_traits<char> >, virtual blz::basic_ios<char,blz::char_traits<char> >   // 0x90 bytes
{
    blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> > m_sb; // 0x08
    basic_ostringstream(char*, unsigned long long, unsigned long long, unsigned int);
    basic_ostringstream(blz::basic_ostringstream<char,blz::char_traits<char>,blz::allocator<char> >&&);
    basic_ostringstream(blz::string&&, unsigned int);
    basic_ostringstream(const blz::string&, unsigned int);
    basic_ostringstream(unsigned int);
    basic_ostringstream(const blz::basic_ostringstream<char,blz::char_traits<char>,blz::allocator<char> >&);
    blz::basic_ostringstream<char,blz::char_traits<char>,blz::allocator<char> >& operator=(blz::basic_ostringstream<char,blz::char_traits<char>,blz::allocator<char> >&&);
    blz::basic_ostringstream<char,blz::char_traits<char>,blz::allocator<char> >& operator=(const blz::basic_ostringstream<char,blz::char_traits<char>,blz::allocator<char> >&);
    void swap(blz::basic_ostringstream<char,blz::char_traits<char>,blz::allocator<char> >&);
    blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> >* rdbuf() const;
    void str(blz::string&&);
    void str(const blz::string&);
    blz::string str() const;
    const char* c_str() const;
    const blz::string& str_nocopy() const;
    blz::string&& str_move();
    virtual ~basic_ostringstream();
};

// one of 2 instances
class blz::basic_streambuf<char,blz::char_traits<char> >   // 0x38 bytes
{
    char* m_gbegin;                                              // 0x08
    char* m_gnext;                                               // 0x10
    char* m_gend;                                                // 0x18
    char* m_pbegin;                                              // 0x20
    char* m_pnext;                                               // 0x28
    char* m_pend;                                                // 0x30
    virtual ~basic_streambuf();   // slot 0
    blz::basic_streambuf<char,blz::char_traits<char> >* pubsetbuf(char*, long long);
    blz::fpos<_Mbstatet> pubseekoff(long long, unsigned int, unsigned int);
    blz::fpos<_Mbstatet> pubseekpos(blz::fpos<_Mbstatet>, unsigned int);
    int pubsync();
    long long in_avail();
    int snextc();
    int sbumpc();
    int sgetc();
    long long sgetn(char*, long long);
    int sputbackc(char);
    int sungetc();
    int sputc(char);
    long long sputn(const char*, long long);
    basic_streambuf(const blz::basic_streambuf<char,blz::char_traits<char> >&);
    basic_streambuf();
    blz::basic_streambuf<char,blz::char_traits<char> >& operator=(const blz::basic_streambuf<char,blz::char_traits<char> >&);
    void swap(blz::basic_streambuf<char,blz::char_traits<char> >&);
    char* eback() const;
    char* gptr() const;
    char* egptr() const;
    void gbump(int);
    void setg(char*, char*, char*);
    char* pbase() const;
    char* pptr() const;
    char* epptr() const;
    void pbump(int);
    void setp(char*, char*);
    virtual blz::basic_streambuf<char,blz::char_traits<char> >* setbuf(char*, long long);   // slot 1
    virtual blz::fpos<_Mbstatet> seekoff(long long, unsigned int, unsigned int);   // slot 2
    virtual blz::fpos<_Mbstatet> seekpos(blz::fpos<_Mbstatet>, unsigned int);   // slot 3
    virtual int sync();   // slot 4
    virtual long long showmanyc();   // slot 5
    virtual long long xsgetn(char*, long long);   // slot 6
    virtual int underflow();   // slot 7
    virtual int uflow();   // slot 8
    virtual int pbackfail(int);   // slot 9
    virtual long long xsputn(const char*, long long);   // slot 10
    virtual int overflow(int);   // slot 11
};

// one of 6 instances
class blz::string : blz::allocator<char>   // 0x28 bytes
{
    char* m_elements;                                            // 0x00
    unsigned long long m_size;                                   // 0x08
    unsigned long long m_capacity : 63;                          // 0x10
    unsigned long long m_capacity_is_embedded : 1;               // 0x10
    char m_storage[16];                                          // 0x18
    basic_string(decltype(nullptr));
    basic_string(blz::string&&, const blz::allocator<char>&);
    basic_string(const blz::string&, const blz::allocator<char>&);
    basic_string(std::initializer_list<char>, const blz::allocator<char>&);
    basic_string(unsigned long long, char, const blz::allocator<char>&);
    basic_string(const char*, const blz::allocator<char>&);
    basic_string(const char*, unsigned long long, const blz::allocator<char>&);
    basic_string(blz::basic_string_view<char,blz::char_traits<char> >, const blz::allocator<char>&);
    basic_string(const blz::string&, unsigned long long, unsigned long long, const blz::allocator<char>&);
    basic_string(const blz::string&, unsigned long long, const blz::allocator<char>&);
    basic_string(blz::string&&);
    basic_string(const blz::string&);
    basic_string(const blz::allocator<char>&);
    basic_string();
    ~basic_string();
    blz::string& operator=(decltype(nullptr));
    blz::string& operator=(std::initializer_list<char>);
    blz::string& operator=(char);
    blz::string& operator=(const char*);
    blz::string& operator=(blz::basic_string_view<char,blz::char_traits<char> >);
    blz::string& operator=(blz::string&&);
    blz::string& operator=(const blz::string&);
    const char* begin() const;
    char* begin();
    const char* end() const;
    char* end();
    blz::reverse_iterator<char const *> rbegin() const;
    blz::reverse_iterator<char *> rbegin();
    blz::reverse_iterator<char const *> rend() const;
    blz::reverse_iterator<char *> rend();
    const char* cbegin() const;
    const char* cend() const;
    blz::reverse_iterator<char const *> crbegin() const;
    blz::reverse_iterator<char const *> crend() const;
    unsigned long long size() const;
    unsigned long long length() const;
    unsigned long long max_size() const;
    void resize(unsigned long long);
    void resize(unsigned long long, char);
    unsigned long long capacity() const;
    bool capacity_is_embedded() const;
    void reserve(unsigned long long);
    void shrink_to_fit();
    void clear();
    bool empty() const;
    char& operator[](unsigned long long);
    const char& operator[](unsigned long long) const;
    char& at(unsigned long long);
    const char& at(unsigned long long) const;
    char& front();
    const char& front() const;
    char& back();
    const char& back() const;
    blz::string& operator+=(std::initializer_list<char>);
    blz::string& operator+=(char);
    blz::string& operator+=(const char*);
    blz::string& operator+=(blz::basic_string_view<char,blz::char_traits<char> >);
    blz::string& operator+=(const blz::string&);
    blz::string& append(std::initializer_list<char>);
    blz::string& append(unsigned long long, char);
    blz::string& append(const char*);
    blz::string& append(const char*, unsigned long long);
    blz::string& append(blz::basic_string_view<char,blz::char_traits<char> >);
    blz::string& append(const blz::string&, unsigned long long, unsigned long long);
    blz::string& append(const blz::string&);
    void push_back(char);
    blz::string& assign(std::initializer_list<char>);
    blz::string& assign(unsigned long long, char);
    blz::string& assign(const char*);
    blz::string& assign(const char*, unsigned long long);
    blz::string& assign(blz::basic_string_view<char,blz::char_traits<char> >);
    blz::string& assign(const blz::string&, unsigned long long, unsigned long long);
    blz::string& assign(blz::string&&);
    blz::string& assign(const blz::string&);
    char* insert(const char*, std::initializer_list<char>);
    char* insert(const char*, unsigned long long, char);
    char* insert(const char*, char);
    blz::string& insert(unsigned long long, unsigned long long, char);
    blz::string& insert(unsigned long long, const char*);
    blz::string& insert(unsigned long long, const char*, unsigned long long);
    blz::string& insert(unsigned long long, blz::basic_string_view<char,blz::char_traits<char> >);
    blz::string& insert(unsigned long long, const blz::string&, unsigned long long, unsigned long long);
    blz::string& insert(unsigned long long, const blz::string&);
    char* erase(const char*, const char*);
    char* erase(const char*);
    blz::string& erase(unsigned long long, unsigned long long);
    void pop_back();
    blz::string& replace(const char*, const char*, std::initializer_list<char>);
    blz::string& replace(const char*, const char*, unsigned long long, char);
    blz::string& replace(const char*, const char*, const char*);
    blz::string& replace(const char*, const char*, const char*, unsigned long long);
    blz::string& replace(const char*, const char*, blz::basic_string_view<char,blz::char_traits<char> >);
    blz::string& replace(const char*, const char*, const blz::string&);
    blz::string& replace(unsigned long long, unsigned long long, unsigned long long, char);
    blz::string& replace(unsigned long long, unsigned long long, const char*);
    blz::string& replace(unsigned long long, unsigned long long, const char*, unsigned long long);
    blz::string& replace(unsigned long long, unsigned long long, blz::basic_string_view<char,blz::char_traits<char> >);
    blz::string& replace(unsigned long long, unsigned long long, const blz::string&, unsigned long long, unsigned long long);
    blz::string& replace(unsigned long long, unsigned long long, const blz::string&);
    blz::string& replace_all(char, char);
    blz::string& replace_all(blz::basic_string_view<char,blz::char_traits<char> >, blz::basic_string_view<char,blz::char_traits<char> >);
    blz::string& replace_all(const char*, const char*);
    blz::string& replace_all(const char*, const blz::string&);
    blz::string& replace_all(const blz::string&, const char*);
    blz::string& replace_all(const blz::string&, const blz::string&);
    unsigned long long copy(char*, unsigned long long, unsigned long long) const;
    void swap(blz::string&);
    const char* c_str() const;
    char* data();
    const char* data() const;
    blz::basic_string_view<char,blz::char_traits<char> > operator class blz::basic_string_view<char,struct blz::char_traits<char> >() const;
    blz::allocator<char> get_allocator() const;
    unsigned long long find(char, unsigned long long) const;
    unsigned long long find(const char*, unsigned long long) const;
    unsigned long long find(const char*, unsigned long long, unsigned long long) const;
    unsigned long long find(const blz::string&, unsigned long long) const;
    unsigned long long find(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    unsigned long long rfind(char, unsigned long long) const;
    unsigned long long rfind(const char*, unsigned long long) const;
    unsigned long long rfind(const char*, unsigned long long, unsigned long long) const;
    unsigned long long rfind(const blz::string&, unsigned long long) const;
    unsigned long long rfind(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    unsigned long long find_first_of(char, unsigned long long) const;
    unsigned long long find_first_of(const char*, unsigned long long) const;
    unsigned long long find_first_of(const char*, unsigned long long, unsigned long long) const;
    unsigned long long find_first_of(const blz::string&, unsigned long long) const;
    unsigned long long find_first_of(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    unsigned long long find_last_of(char, unsigned long long) const;
    unsigned long long find_last_of(const char*, unsigned long long) const;
    unsigned long long find_last_of(const char*, unsigned long long, unsigned long long) const;
    unsigned long long find_last_of(const blz::string&, unsigned long long) const;
    unsigned long long find_last_of(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    unsigned long long find_first_not_of(char, unsigned long long) const;
    unsigned long long find_first_not_of(const char*, unsigned long long) const;
    unsigned long long find_first_not_of(const char*, unsigned long long, unsigned long long) const;
    unsigned long long find_first_not_of(const blz::string&, unsigned long long) const;
    unsigned long long find_first_not_of(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    unsigned long long find_last_not_of(char, unsigned long long) const;
    unsigned long long find_last_not_of(const char*, unsigned long long) const;
    unsigned long long find_last_not_of(const char*, unsigned long long, unsigned long long) const;
    unsigned long long find_last_not_of(const blz::string&, unsigned long long) const;
    unsigned long long find_last_not_of(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    blz::string substr(unsigned long long, unsigned long long) const;
    int compare(unsigned long long, unsigned long long, const char*, unsigned long long) const;
    int compare(unsigned long long, unsigned long long, const char*) const;
    int compare(const char*) const;
    int compare(unsigned long long, unsigned long long, const blz::string&, unsigned long long, unsigned long long) const;
    int compare(unsigned long long, unsigned long long, const blz::string&) const;
    int compare(const blz::string&) const;
    int compare(unsigned long long, unsigned long long, blz::basic_string_view<char,blz::char_traits<char> >) const;
    int compare(blz::basic_string_view<char,blz::char_traits<char> >) const;
    blz::string& append_format(const char*, ...);
    blz::string& append_formatv(const char*, char*);
    blz::string& format(const char*, ...);
    blz::string& formatv(const char*, char*);
    void set_size(unsigned long long);
    void set_external(char*, unsigned long long, unsigned long long);
    void _init(unsigned long long, char);
    void _init(const char*, unsigned long long);
    void _init();
    char* _grow(unsigned long long);
    void _deallocate_elements();
    void _set_elements(char*);
    void _transfer(char*);
    void _trim(unsigned long long, unsigned long long);
    void _set_size(unsigned long long);
    void _init_rv(blz::string&&);
    void _assign_rv(blz::string&&);
    static const unsigned long long npos;
    static const unsigned long long BUF_SIZE;
};

// one of 2 instances
class blz::basic_string_view<char,blz::char_traits<char> >   // 0x10 bytes
{
    const char* m_data;                                          // 0x00
    unsigned long long m_size;                                   // 0x08
    basic_string_view(decltype(nullptr));
    basic_string_view(const char*, unsigned long long);
    basic_string_view(const char*);
    basic_string_view(const blz::basic_string_view<char,blz::char_traits<char> >&);
    basic_string_view();
    blz::basic_string_view<char,blz::char_traits<char> >& operator=(const blz::basic_string_view<char,blz::char_traits<char> >&);
    const char* begin() const;
    const char* end() const;
    const char* cbegin() const;
    const char* cend() const;
    blz::reverse_iterator<char const *> rbegin() const;
    blz::reverse_iterator<char const *> rend() const;
    blz::reverse_iterator<char const *> crbegin() const;
    blz::reverse_iterator<char const *> crend() const;
    unsigned long long size() const;
    unsigned long long length() const;
    unsigned long long max_size() const;
    bool empty() const;
    const char& operator[](unsigned long long) const;
    const char& at(unsigned long long) const;
    const char& front() const;
    const char& back() const;
    const char* data() const;
    void remove_prefix(unsigned long long);
    void remove_suffix(unsigned long long);
    void swap(blz::basic_string_view<char,blz::char_traits<char> >&);
    unsigned long long copy(char*, unsigned long long, unsigned long long) const;
    blz::basic_string_view<char,blz::char_traits<char> > substr(unsigned long long, unsigned long long) const;
    int compare(unsigned long long, unsigned long long, const char*, unsigned long long) const;
    int compare(unsigned long long, unsigned long long, const char*) const;
    int compare(const char*) const;
    int compare(unsigned long long, unsigned long long, blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long, unsigned long long) const;
    int compare(unsigned long long, unsigned long long, blz::basic_string_view<char,blz::char_traits<char> >) const;
    int compare(blz::basic_string_view<char,blz::char_traits<char> >) const;
    unsigned long long find(const char*, unsigned long long) const;
    unsigned long long find(const char*, unsigned long long, unsigned long long) const;
    unsigned long long find(char, unsigned long long) const;
    unsigned long long find(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    unsigned long long rfind(const char*, unsigned long long) const;
    unsigned long long rfind(const char*, unsigned long long, unsigned long long) const;
    unsigned long long rfind(char, unsigned long long) const;
    unsigned long long rfind(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    unsigned long long find_first_of(const char*, unsigned long long) const;
    unsigned long long find_first_of(const char*, unsigned long long, unsigned long long) const;
    unsigned long long find_first_of(char, unsigned long long) const;
    unsigned long long find_first_of(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    unsigned long long find_last_of(const char*, unsigned long long) const;
    unsigned long long find_last_of(const char*, unsigned long long, unsigned long long) const;
    unsigned long long find_last_of(char, unsigned long long) const;
    unsigned long long find_last_of(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    unsigned long long find_first_not_of(const char*, unsigned long long) const;
    unsigned long long find_first_not_of(const char*, unsigned long long, unsigned long long) const;
    unsigned long long find_first_not_of(char, unsigned long long) const;
    unsigned long long find_first_not_of(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    unsigned long long find_last_not_of(const char*, unsigned long long) const;
    unsigned long long find_last_not_of(const char*, unsigned long long, unsigned long long) const;
    unsigned long long find_last_not_of(char, unsigned long long) const;
    unsigned long long find_last_not_of(blz::basic_string_view<char,blz::char_traits<char> >, unsigned long long) const;
    static const unsigned long long npos;
};

// one of 2 instances
class blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> > : blz::basic_streambuf<char,blz::char_traits<char> >   // 0x68 bytes
{
    blz::string m_string; // 0x38
    unsigned int m_mode;                                         // 0x60
    basic_stringbuf(char*, unsigned long long, unsigned long long, unsigned int);
    basic_stringbuf(blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> >&&);
    basic_stringbuf(blz::string&&, unsigned int);
    basic_stringbuf(const blz::string&, unsigned int);
    basic_stringbuf(unsigned int);
    basic_stringbuf(const blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> >&);
    blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> >& operator=(blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> >&&);
    blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> >& operator=(const blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> >&);
    virtual ~basic_stringbuf();
    void swap(blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> >&);
    void str(blz::string&&);
    void str(const blz::string&);
    blz::string str() const;
    const char* c_str() const;
    const blz::string& str_nocopy() const;
    blz::string&& str_move();
    virtual int underflow();
    virtual int pbackfail(int);
    virtual int overflow(int);
    virtual blz::basic_streambuf<char,blz::char_traits<char> >* setbuf(char*, long long);
    virtual blz::fpos<_Mbstatet> seekoff(long long, unsigned int, unsigned int);
    virtual blz::fpos<_Mbstatet> seekpos(blz::fpos<_Mbstatet>, unsigned int);
    virtual int sync();
    void _set_pointers(unsigned long long, unsigned long long);
    void _sync() const;
};

class blz::basic_stringstream<char,blz::char_traits<char>,blz::allocator<char> > : blz::basic_iostream<char,blz::char_traits<char> >, virtual blz::basic_ios<char,blz::char_traits<char> >   // 0xA0 bytes
{
    blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> > m_sb; // 0x18
    basic_stringstream(char*, unsigned long long, unsigned long long, unsigned int);
    basic_stringstream(blz::basic_stringstream<char,blz::char_traits<char>,blz::allocator<char> >&&);
    basic_stringstream(blz::string&&, unsigned int);
    basic_stringstream(const blz::string&, unsigned int);
    basic_stringstream(unsigned int);
    basic_stringstream(const blz::basic_stringstream<char,blz::char_traits<char>,blz::allocator<char> >&);
    blz::basic_stringstream<char,blz::char_traits<char>,blz::allocator<char> >& operator=(blz::basic_stringstream<char,blz::char_traits<char>,blz::allocator<char> >&&);
    blz::basic_stringstream<char,blz::char_traits<char>,blz::allocator<char> >& operator=(const blz::basic_stringstream<char,blz::char_traits<char>,blz::allocator<char> >&);
    void swap(blz::basic_stringstream<char,blz::char_traits<char>,blz::allocator<char> >&);
    blz::basic_stringbuf<char,blz::char_traits<char>,blz::allocator<char> >* rdbuf() const;
    void str(blz::string&&);
    void str(const blz::string&);
    blz::string str() const;
    const char* c_str() const;
    const blz::string& str_nocopy() const;
    blz::string&& str_move();
    virtual ~basic_stringstream();
};

struct blz::bidirectional_iterator_tag : blz::forward_iterator_tag   // 0x1 bytes
{

};

struct blz::bind_method_fn<CWorldFrameWar3,bool,CWorldFrameWar3,unsigned int,NTempest::C3Vector const &,NTempest::C3Vector const &,blz::function<void __cdecl(NTempest::C3Vector const &,NTempest::C3Vector const &,float,unsigned int)> >   // 0x18 bytes
{
    bool(unsigned int, const NTempest::C3Vector&, const NTempest::C3Vector&, blz::function<void __cdecl(NTempest::C3Vector const &,NTempest::C3Vector const &,float,unsigned int)>) CWorldFrameWar3::* pm; // 0x00
    CWorldFrameWar3* x;                                          // 0x10
    bind_method_fn(bool(unsigned int, const NTempest::C3Vector&, const NTempest::C3Vector&, blz::function<void __cdecl(NTempest::C3Vector const &,NTempest::C3Vector const &,float,unsigned int)>) CWorldFrameWar3::*, CWorldFrameWar3*);
    bool operator()(unsigned int&&, const NTempest::C3Vector&, const NTempest::C3Vector&, blz::function<void __cdecl(NTempest::C3Vector const &,NTempest::C3Vector const &,float,unsigned int)>&&) const;
};

struct blz::bit_and<void>   // 0x1 bytes
{

};

struct blz::bit_not<void>   // 0x1 bytes
{

};

struct blz::bit_or<void>   // 0x1 bytes
{

};

struct blz::bit_xor<void>   // 0x1 bytes
{

};

// one of 12 instances
class blz::bitset<1>   // 0x4 bytes
{
    unsigned int m_data[1];                                      // 0x00
    bitset(unsigned long long);
    bitset();
    blz::bitset<1>& operator&=(const blz::bitset<1>&);
    blz::bitset<1>& operator|=(const blz::bitset<1>&);
    blz::bitset<1>& operator^=(const blz::bitset<1>&);
    blz::bitset<1>& operator<<=(unsigned long long);
    blz::bitset<1>& operator>>=(unsigned long long);
    blz::bitset<1>& set(unsigned long long, bool);
    blz::bitset<1>& set();
    blz::bitset<1>& reset(unsigned long long);
    blz::bitset<1>& reset();
    blz::bitset<1> operator~() const;
    blz::bitset<1>& flip(unsigned long long);
    blz::bitset<1>& flip();
    blz::bitset<1>::reference operator[](unsigned long long);
    bool operator[](unsigned long long) const;
    unsigned int to_uint32() const;
    unsigned long long to_uint64() const;
    unsigned long to_ulong() const;
    unsigned long long to_ullong() const;
    unsigned long long count() const;
    unsigned long long size() const;
    bool operator==(const blz::bitset<1>&) const;
    bool operator!=(const blz::bitset<1>&) const;
    bool test(unsigned long long) const;
    bool all() const;
    bool any() const;
    bool none() const;
    blz::bitset<1> operator<<(unsigned long long) const;
    blz::bitset<1> operator>>(unsigned long long) const;
    unsigned long long hash() const;
    void _mask();
    static const bool _needs_mask;
    static const unsigned long long _ull_mask;
};

// one of 10 instances
class blz::bitset<1>::reference   // 0x10 bytes
{
    blz::bitset<1>* m_owner;                                     // 0x00
    unsigned long long m_pos;                                    // 0x08
    void reference(blz::bitset<1>&, unsigned long long);
    void reference();
    void reference(const blz::bitset<1>::reference&);
    blz::bitset<1>::reference& operator=(const blz::bitset<1>::reference&);
    blz::bitset<1>::reference& operator=(bool);
    bool operator~() const;
    bool operator bool() const;
    blz::bitset<1>::reference& flip();
};

// one of 3 instances
struct blz::bitwise_assignable<reveal::DataPage *,reveal::DataPage *> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 287 instances
struct blz::chained_hash_node<int>   // 0x10 bytes
{
    blz::chained_hash_node<int>* next;                           // 0x00
    int val;                                                     // 0x08
};

// one of 292 instances
class blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> > : blz::_base_unordered_assoc<blz::hash<int>,blz::equal_to<int>,blz::allocator<int>,1>   // 0x20 bytes
{
    unsigned long long m_bucket_count;                           // 0x00
    blz::chained_hash_node<int>** m_buckets;                     // 0x08
    unsigned long long m_entry_count;                            // 0x10
    float m_max_load_factor;                                     // 0x18
    chained_hash_table(blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&&, const blz::allocator<int>&);
    chained_hash_table(const blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&, const blz::allocator<int>&);
    chained_hash_table(unsigned long long, const blz::hash<int>&, const blz::equal_to<int>&, const blz::allocator<int>&);
    ~chained_hash_table();
    blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >& operator=(std::initializer_list<int>);
    blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >& operator=(blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&&);
    blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >& operator=(const blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&);
    blz::allocator<int> get_allocator() const;
    bool empty() const;
    unsigned long long size() const;
    unsigned long long max_size() const;
    blz::chained_hash_table_const_local_iterator<int> begin(unsigned long long) const;
    blz::chained_hash_table_const_local_iterator<int> begin(unsigned long long);
    blz::chained_hash_table_const_iterator<int> begin() const;
    blz::chained_hash_table_const_iterator<int> begin();
    blz::chained_hash_table_const_local_iterator<int> end(unsigned long long) const;
    blz::chained_hash_table_const_local_iterator<int> end(unsigned long long);
    blz::chained_hash_table_const_iterator<int> end() const;
    blz::chained_hash_table_const_iterator<int> end();
    blz::chained_hash_table_const_local_iterator<int> cbegin(unsigned long long) const;
    blz::chained_hash_table_const_iterator<int> cbegin() const;
    blz::chained_hash_table_const_local_iterator<int> cend(unsigned long long) const;
    blz::chained_hash_table_const_iterator<int> cend() const;
    void insert(std::initializer_list<int>);
    blz::chained_hash_table_const_iterator<int> insert(blz::chained_hash_table_const_iterator<int>, const int&);
    blz::pair<blz::chained_hash_table_const_iterator<int>,bool> insert(const int&);
    blz::chained_hash_table_const_iterator<int> erase(blz::chained_hash_table_const_iterator<int>, blz::chained_hash_table_const_iterator<int>);
    unsigned long long erase(const int&);
    blz::chained_hash_table_const_iterator<int> erase(blz::chained_hash_table_const_iterator<int>);
    void clear();
    void swap(blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&);
    blz::hash<int> hash_function() const;
    blz::equal_to<int> key_eq() const;
    blz::chained_hash_table_const_iterator<int> find(const int&) const;
    blz::chained_hash_table_const_iterator<int> find(const int&);
    unsigned long long count(const int&) const;
    blz::pair<blz::chained_hash_table_const_iterator<int>,blz::chained_hash_table_const_iterator<int> > equal_range(const int&) const;
    blz::pair<blz::chained_hash_table_const_iterator<int>,blz::chained_hash_table_const_iterator<int> > equal_range(const int&);
    unsigned long long bucket_count() const;
    unsigned long long max_bucket_count() const;
    unsigned long long bucket_size(unsigned long long) const;
    unsigned long long bucket(const int&) const;
    float load_factor() const;
    void max_load_factor(float);
    float max_load_factor() const;
    void rehash(unsigned long long);
    void reserve(unsigned long long);
    void shrink_to_fit();
    void _init_buckets();
    bool _checksize();
    blz::chained_hash_node<int>** _get_bucket(unsigned long long) const;
    blz::chained_hash_node<int>** _find_node_link(blz::chained_hash_node<int>**, const int&) const;
    void _assign_rv(blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&&);
    void _deallocate();
    bool _equals(const blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&) const;
};

// one of 277 instances
class blz::chained_hash_table_const_iterator<int>   // 0x18 bytes
{
    blz::chained_hash_node<int>* node;                           // 0x00
    blz::chained_hash_node<int>** bucket;                        // 0x08
    blz::chained_hash_node<int>** end;                           // 0x10
    chained_hash_table_const_iterator(blz::chained_hash_node<int>*, blz::chained_hash_node<int>**, blz::chained_hash_node<int>**);
    chained_hash_table_const_iterator();
    bool operator==(const blz::chained_hash_table_const_iterator<int>&) const;
    bool operator!=(const blz::chained_hash_table_const_iterator<int>&) const;
    const int& operator*() const;
    const int* operator->() const;
    blz::chained_hash_table_const_iterator<int> operator++(int);
    blz::chained_hash_table_const_iterator<int>& operator++();
    void _update(blz::chained_hash_node<int>**, blz::chained_hash_node<int>**);
};

// one of 265 instances
class blz::chained_hash_table_iterator<blz::pair<int const ,int> > : blz::chained_hash_table_const_iterator<blz::pair<int const ,int> >   // 0x18 bytes
{
    chained_hash_table_iterator(blz::chained_hash_node<blz::pair<int const ,int> >*, blz::chained_hash_node<blz::pair<int const ,int> >**, blz::chained_hash_node<blz::pair<int const ,int> >**);
    chained_hash_table_iterator();
    blz::pair<int const ,int>& operator*() const;
    blz::pair<int const ,int>* operator->() const;
    blz::chained_hash_table_iterator<blz::pair<int const ,int> > operator++(int);
    blz::chained_hash_table_iterator<blz::pair<int const ,int> >& operator++();
};

// one of 4 instances
struct blz::char_traits<char> : blz::_fundamental_char_traits<char,int>   // 0x1 bytes
{
    static bool lt(char, char);
    static int compare(const char*, const char*, unsigned long long);
    static unsigned long long length(const char*);
    static const char* find(const char*, unsigned long long, const char&);
    static char* assign(char*, unsigned long long, char);
    static int to_int_type(char);
};

// one of 7 instances
class blz::chrono::duration<int,blz::ratio<60,1> >   // 0x4 bytes
{
    int m_rep;                                                   // 0x00
    int count() const;
    blz::chrono::duration<int,blz::ratio<60,1> > operator+() const;
    blz::chrono::duration<int,blz::ratio<60,1> > operator-() const;
    blz::chrono::duration<int,blz::ratio<60,1> > operator++(int);
    blz::chrono::duration<int,blz::ratio<60,1> >& operator++();
    blz::chrono::duration<int,blz::ratio<60,1> > operator--(int);
    blz::chrono::duration<int,blz::ratio<60,1> >& operator--();
    blz::chrono::duration<int,blz::ratio<60,1> >& operator+=(const blz::chrono::duration<int,blz::ratio<60,1> >&);
    blz::chrono::duration<int,blz::ratio<60,1> >& operator-=(const blz::chrono::duration<int,blz::ratio<60,1> >&);
    blz::chrono::duration<int,blz::ratio<60,1> >& operator*=(const int&);
    blz::chrono::duration<int,blz::ratio<60,1> >& operator/=(const int&);
    blz::chrono::duration<int,blz::ratio<60,1> >& operator%=(const blz::chrono::duration<int,blz::ratio<60,1> >&);
    blz::chrono::duration<int,blz::ratio<60,1> >& operator%=(const int&);
    static blz::chrono::duration<int,blz::ratio<60,1> > zero();
    static blz::chrono::duration<int,blz::ratio<60,1> > min();
    static blz::chrono::duration<int,blz::ratio<60,1> > max();
};

struct blz::chrono::duration_values<__int64>   // 0x1 bytes
{
    static long long zero();
    static long long min();
    static long long max();
};

class blz::chrono::high_resolution_clock   // 0x1 bytes
{
    static blz::chrono::time_point<blz::chrono::high_resolution_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > now();
    static const bool is_steady;
};

class blz::chrono::steady_clock   // 0x1 bytes
{
    static blz::chrono::time_point<blz::chrono::steady_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > now();
    static const bool is_steady;
};

class blz::chrono::system_clock   // 0x1 bytes
{
    static blz::chrono::time_point<blz::chrono::system_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > now();
    static long long to_time_t(const blz::chrono::time_point<blz::chrono::system_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >&);
    static blz::chrono::time_point<blz::chrono::system_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > from_time_t(long long);
    static const bool is_steady;
};

// one of 3 instances
class blz::chrono::time_point<blz::chrono::steady_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >   // 0x8 bytes
{
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > m_d; // 0x00
    time_point(const blz::chrono::duration<__int64,blz::ratio<1,1000000000> >&);
    time_point();
    blz::chrono::duration<__int64,blz::ratio<1,1000000000> > time_since_epoch() const;
    blz::chrono::time_point<blz::chrono::steady_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >& operator+=(const blz::chrono::duration<__int64,blz::ratio<1,1000000000> >&);
    blz::chrono::time_point<blz::chrono::steady_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > >& operator-=(const blz::chrono::duration<__int64,blz::ratio<1,1000000000> >&);
    static blz::chrono::time_point<blz::chrono::steady_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > min();
    static blz::chrono::time_point<blz::chrono::steady_clock,blz::chrono::duration<__int64,blz::ratio<1,1000000000> > > max();
};

// one of 2 instances
struct blz::chrono::treat_as_floating_point<unsigned __int64> : blz::is_floating_point<unsigned __int64>   // 0x1 bytes
{

};

// one of 7 instances
struct blz::common_type<>   // 0x1 bytes
{

};

class blz::condition_variable   // 0x8 bytes
{
    bcConditionVariable m_cond;                                  // 0x00
    condition_variable();
    condition_variable(const blz::condition_variable&);
    blz::condition_variable& operator=(const blz::condition_variable&);
    ~condition_variable();
    void notify_one();
    void notify_all();
    void wait(blz::unique_lock<blz::mutex>&);
    bcConditionVariable* native_handle();
};

// one of 30 instances
struct blz::conditional<1,blz::_hash_integral<unsigned int>,blz::_hash_disabled>   // 0x1 bytes
{

};

enum blz::cv_status : int
{
    no_timeout = 0,
    timeout = 1,
};

// one of 4 instances
struct blz::decay<__int64>   // 0x1 bytes
{

};

// one of 149 instances
struct blz::default_delete<char [0]>   // 0x1 bytes
{

};

struct blz::defer_lock_t   // 0x1 bytes
{

};

// one of 16 instances
class blz::deque<int,blz::allocator<int> > : blz::allocator<int>   // 0x20 bytes
{
    int** m_table;                                               // 0x00
    unsigned long long m_table_size;                             // 0x08
    unsigned long long m_head;                                   // 0x10
    unsigned long long m_size;                                   // 0x18
    deque(std::initializer_list<int>, const blz::allocator<int>&);
    deque(blz::deque<int,blz::allocator<int> >&&, const blz::allocator<int>&);
    deque(blz::deque<int,blz::allocator<int> >&&);
    deque(const blz::deque<int,blz::allocator<int> >&, const blz::allocator<int>&);
    deque(const blz::deque<int,blz::allocator<int> >&);
    deque(unsigned long long, const int&, const blz::allocator<int>&);
    deque(unsigned long long, const blz::allocator<int>&);
    deque(const blz::allocator<int>&);
    deque();
    ~deque();
    blz::deque<int,blz::allocator<int> >& operator=(std::initializer_list<int>);
    blz::deque<int,blz::allocator<int> >& operator=(blz::deque<int,blz::allocator<int> >&&);
    blz::deque<int,blz::allocator<int> >& operator=(const blz::deque<int,blz::allocator<int> >&);
    void assign(std::initializer_list<int>);
    void assign(unsigned long long, const int&);
    blz::allocator<int> get_allocator() const;
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > begin() const;
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > begin();
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > end() const;
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > end();
    blz::reverse_iterator<blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > > rbegin() const;
    blz::reverse_iterator<blz::deque_iterator<blz::deque<int,blz::allocator<int> > > > rbegin();
    blz::reverse_iterator<blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > > rend() const;
    blz::reverse_iterator<blz::deque_iterator<blz::deque<int,blz::allocator<int> > > > rend();
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > cbegin() const;
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > cend() const;
    blz::reverse_iterator<blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > > crbegin() const;
    blz::reverse_iterator<blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > > crend() const;
    unsigned long long size() const;
    unsigned long long max_size() const;
    void resize(unsigned long long, const int&);
    void resize(unsigned long long);
    void shrink_to_fit();
    bool empty() const;
    int& operator[](unsigned long long);
    const int& operator[](unsigned long long) const;
    int& at(unsigned long long);
    const int& at(unsigned long long) const;
    const int& front() const;
    int& front();
    const int& back() const;
    int& back();
    void push_front(int&&);
    void push_front(const int&);
    void push_back(int&&);
    void push_back(const int&);
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > insert(blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >, std::initializer_list<int>);
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > insert(blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >, unsigned long long, const int&);
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > insert(blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >, int&&);
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > insert(blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >, const int&);
    void pop_front();
    void pop_back();
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > erase(blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >, blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >);
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > erase(blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >);
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > unordered_erase(blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >);
    void swap(blz::deque<int,blz::allocator<int> >&);
    void clear();
    int* _pointer(unsigned long long) const;
    int* push_front_raw();
    int* push_back_raw();
    void _init();
    void _deallocate();
    void _insert(blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >, unsigned long long, const int&);
    void _grow();
    void _assign_rv(blz::deque<int,blz::allocator<int> >&&);
};

// one of 16 instances
class blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >   // 0x10 bytes
{
    const blz::deque<int,blz::allocator<int> >* m_deque;         // 0x00
    unsigned long long m_offset;                                 // 0x08
    deque_const_iterator(const blz::deque<int,blz::allocator<int> >*, unsigned long long);
    deque_const_iterator();
    bool operator==(const blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >&) const;
    bool operator!=(const blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >&) const;
    bool operator<(const blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >&) const;
    bool operator>(const blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >&) const;
    bool operator<=(const blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >&) const;
    bool operator>=(const blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >&) const;
    const int& operator*() const;
    const int* operator->() const;
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > operator++(int);
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >& operator++();
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > operator--(int);
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >& operator--();
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >& operator+=(long long);
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > operator+(long long) const;
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >& operator-=(long long);
    long long operator-(const blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >&) const;
    blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > > operator-(long long) const;
    const int& operator[](long long) const;
};

// one of 16 instances
class blz::deque_iterator<blz::deque<int,blz::allocator<int> > > : blz::deque_const_iterator<blz::deque<int,blz::allocator<int> > >   // 0x10 bytes
{
    deque_iterator(const blz::deque<int,blz::allocator<int> >*, unsigned long long);
    deque_iterator();
    int& operator*() const;
    int* operator->() const;
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > operator++(int);
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > >& operator++();
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > operator--(int);
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > >& operator--();
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > >& operator+=(long long);
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > operator+(long long) const;
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > >& operator-=(long long);
    long long operator-(const blz::deque_iterator<blz::deque<int,blz::allocator<int> > >&) const;
    blz::deque_iterator<blz::deque<int,blz::allocator<int> > > operator-(long long) const;
    int& operator[](long long) const;
};

struct blz::divides<void>   // 0x1 bytes
{

};

// one of 70 instances
class blz::embedded_vector<int,11,reveal_allocator<int> > : blz::vector<int,reveal_allocator<int> >   // 0x48 bytes
{
    blz::aligned_storage<4,4>::type m_internal_buffer[44];       // 0x18
    embedded_vector(std::initializer_list<int>, const reveal_allocator<int>&);
    embedded_vector(blz::embedded_vector<int,11,reveal_allocator<int> >&&, const reveal_allocator<int>&);
    embedded_vector(blz::vector<int,reveal_allocator<int> >&&, const reveal_allocator<int>&);
    embedded_vector(const blz::embedded_vector<int,11,reveal_allocator<int> >&, const reveal_allocator<int>&);
    embedded_vector(const blz::vector<int,reveal_allocator<int> >&, const reveal_allocator<int>&);
    embedded_vector(blz::embedded_vector<int,11,reveal_allocator<int> >&&);
    embedded_vector(blz::vector<int,reveal_allocator<int> >&&);
    embedded_vector(const blz::embedded_vector<int,11,reveal_allocator<int> >&);
    embedded_vector(const blz::vector<int,reveal_allocator<int> >&);
    embedded_vector(unsigned long long, const int&, const reveal_allocator<int>&);
    embedded_vector(unsigned long long, const reveal_allocator<int>&);
    embedded_vector(const reveal_allocator<int>&);
    embedded_vector();
    blz::embedded_vector<int,11,reveal_allocator<int> >& operator=(std::initializer_list<int>);
    blz::embedded_vector<int,11,reveal_allocator<int> >& operator=(blz::embedded_vector<int,11,reveal_allocator<int> >&&);
    blz::embedded_vector<int,11,reveal_allocator<int> >& operator=(const blz::embedded_vector<int,11,reveal_allocator<int> >&);
    void shrink_to_fit();
    void _init();
    int* _allocate_elements(unsigned long long);
    ~embedded_vector();
};

// one of 8 instances
struct blz::enable_if<0,blz::string &>   // 0x1 bytes
{

};

// one of 20 instances
class blz::enable_shared_from_this<bnl::Fetcher>   // 0x10 bytes
{
    blz::weak_ptr<bnl::Fetcher> m_weak_this;                     // 0x00
    enable_shared_from_this(const blz::enable_shared_from_this<bnl::Fetcher>&);
    enable_shared_from_this();
    blz::enable_shared_from_this<bnl::Fetcher>& operator=(const blz::enable_shared_from_this<bnl::Fetcher>&);
    ~enable_shared_from_this();
    blz::shared_ptr<bnl::Fetcher const > shared_from_this() const;
    blz::shared_ptr<bnl::Fetcher> shared_from_this();
};

// one of 62 instances
struct blz::equal_to<int>   // 0x1 bytes
{
    bool operator()(const int&, const int&) const;
};

struct blz::extent<reveal::SpanDescriptorDefinition<-9223372036854775808,0,void>,0> : blz::integral_constant<unsigned __int64,0>   // 0x1 bytes
{

};

// one of 2 instances
class blz::external_vector<unsigned __int64,blz::allocator<unsigned __int64> > : blz::vector<unsigned __int64,blz::allocator<unsigned __int64> >   // 0x20 bytes
{
    unsigned long long* m_external_buffer;                       // 0x18
    external_vector(void*, unsigned long long, std::initializer_list<unsigned __int64>, const blz::allocator<unsigned __int64>&);
    external_vector(void*, unsigned long long, blz::external_vector<unsigned __int64,blz::allocator<unsigned __int64> >&&, const blz::allocator<unsigned __int64>&);
    external_vector(void*, unsigned long long, blz::vector<unsigned __int64,blz::allocator<unsigned __int64> >&&, const blz::allocator<unsigned __int64>&);
    external_vector(void*, unsigned long long, const blz::external_vector<unsigned __int64,blz::allocator<unsigned __int64> >&, const blz::allocator<unsigned __int64>&);
    external_vector(void*, unsigned long long, const blz::vector<unsigned __int64,blz::allocator<unsigned __int64> >&, const blz::allocator<unsigned __int64>&);
    external_vector(void*, unsigned long long, blz::external_vector<unsigned __int64,blz::allocator<unsigned __int64> >&&);
    external_vector(void*, unsigned long long, blz::vector<unsigned __int64,blz::allocator<unsigned __int64> >&&);
    external_vector(void*, unsigned long long, const blz::external_vector<unsigned __int64,blz::allocator<unsigned __int64> >&);
    external_vector(void*, unsigned long long, const blz::vector<unsigned __int64,blz::allocator<unsigned __int64> >&);
    external_vector(void*, unsigned long long, unsigned long long, const unsigned long long&, const blz::allocator<unsigned __int64>&);
    external_vector(void*, unsigned long long, unsigned long long, const blz::allocator<unsigned __int64>&);
    external_vector(void*, unsigned long long, const blz::allocator<unsigned __int64>&);
    external_vector();
    blz::external_vector<unsigned __int64,blz::allocator<unsigned __int64> >& operator=(std::initializer_list<unsigned __int64>);
    blz::external_vector<unsigned __int64,blz::allocator<unsigned __int64> >& operator=(blz::external_vector<unsigned __int64,blz::allocator<unsigned __int64> >&&);
    blz::external_vector<unsigned __int64,blz::allocator<unsigned __int64> >& operator=(const blz::external_vector<unsigned __int64,blz::allocator<unsigned __int64> >&);
    void set_storage(void*, unsigned long long);
    void _init(void*, unsigned long long);
    unsigned long long* _allocate_elements(unsigned long long);
    ~external_vector();
};

enum blz::float_denorm_style : int
{
    denorm_indeterminate = -1,
    denorm_absent = 0,
    denorm_present = 1,
};

struct blz::float_fmt   // 0x4 bytes
{
    unsigned int flags;                                          // 0x00
    float_fmt(unsigned int);
    float_fmt();
};

enum blz::float_round_style : int
{
    round_indeterminate = -1,
    round_toward_zero = 0,
    round_to_nearest = 1,
    round_toward_infinity = 2,
    round_toward_neg_infinity = 3,
};

struct blz::forward_iterator_tag : blz::input_iterator_tag   // 0x1 bytes
{

};

class blz::fpos<_Mbstatet>   // 0x10 bytes
{
    long long m_offset;                                          // 0x00
    _Mbstatet m_state;                                           // 0x08
    fpos(long long);
    fpos(int);
    fpos();
    void state(_Mbstatet);
    _Mbstatet state() const;
    long long operator __int64() const;
    bool operator==(const blz::fpos<_Mbstatet>&) const;
    bool operator!=(const blz::fpos<_Mbstatet>&) const;
    blz::fpos<_Mbstatet> operator+(long long) const;
    blz::fpos<_Mbstatet>& operator+=(long long);
    blz::fpos<_Mbstatet> operator-(long long) const;
    blz::fpos<_Mbstatet>& operator-=(long long);
};

// one of 116 instances
class blz::function<unsigned __int64 __cdecl(unsigned __int64)>   // 0x20 bytes
{
    unsigned long long(*)(unsigned long long, void*) m_invoke;   // 0x00
    const blz::internal::function_rtti_policy* m_manager;        // 0x08
    blz::aligned_storage<16,8>::type m_storage;                  // 0x10
    function(blz::function<unsigned __int64 __cdecl(unsigned __int64)>&&);
    function(const blz::function<unsigned __int64 __cdecl(unsigned __int64)>&);
    function(decltype(nullptr));
    function();
    ~function();
    blz::function<unsigned __int64 __cdecl operator=(unsigned __int64)>&(decltype(nullptr));
    blz::function<unsigned __int64 __cdecl operator=(unsigned __int64)>&(blz::function<unsigned __int64 __cdecl(unsigned __int64)>&&);
    blz::function<unsigned __int64 __cdecl operator=(unsigned __int64)>&(const blz::function<unsigned __int64 __cdecl(unsigned __int64)>&);
    void swap(blz::function<unsigned __int64 __cdecl(unsigned __int64)>&);
    bool operator bool() const;
    unsigned long long operator()(unsigned long long) const;
    const type_info& target_type() const;
    void clear();
    void destroy();
    void copy(const blz::function<unsigned __int64 __cdecl(unsigned __int64)>&);
    void move(blz::function<unsigned __int64 __cdecl(unsigned __int64)>&&);
};

struct blz::greater<void>   // 0x1 bytes
{

};

struct blz::greater_equal<void>   // 0x1 bytes
{

};

// one of 59 instances
struct blz::hash<int> : blz::_hash_integral<int>   // 0x1 bytes
{

};

struct blz::identity   // 0x1 bytes
{

};

struct blz::ignore_t   // 0x1 bytes
{

};

struct blz::in_place_t   // 0x1 bytes
{

};

struct blz::input_iterator_tag   // 0x1 bytes
{

};

class blz::insert_iterator<blz::unordered_set<unsigned char,blz::hash<unsigned char>,blz::equal_to<unsigned char>,blz::allocator<unsigned char> > >   // 0x20 bytes
{
    blz::unordered_set<unsigned char,blz::hash<unsigned char>,blz::equal_to<unsigned char>,blz::allocator<unsigned char> >* container; // 0x00
    blz::chained_hash_table_const_iterator<unsigned char> iter;  // 0x08
    insert_iterator(blz::unordered_set<unsigned char,blz::hash<unsigned char>,blz::equal_to<unsigned char>,blz::allocator<unsigned char> >&, blz::chained_hash_table_const_iterator<unsigned char>);
    blz::insert_iterator<blz::unordered_set<unsigned char,blz::hash<unsigned char>,blz::equal_to<unsigned char>,blz::allocator<unsigned char> > >& operator*();
    blz::insert_iterator<blz::unordered_set<unsigned char,blz::hash<unsigned char>,blz::equal_to<unsigned char>,blz::allocator<unsigned char> > >& operator++(int);
    blz::insert_iterator<blz::unordered_set<unsigned char,blz::hash<unsigned char>,blz::equal_to<unsigned char>,blz::allocator<unsigned char> > >& operator++();
};

struct blz::int_fmt   // 0x4 bytes
{
    unsigned int flags;                                          // 0x00
    int_fmt(unsigned int);
    int_fmt();
};

// one of 4 instances
struct blz::integer_sequence<unsigned __int64>   // 0x1 bytes
{
    static unsigned long long size();
};

// one of 29 instances
struct blz::internal::function_construct<void (__cdecl*)(float,blz::basic_string_view<char,blz::char_traits<char> >),1>   // 0x1 bytes
{

};

// one of 29 instances
struct blz::internal::function_invoker<void (__cdecl*)(float,blz::basic_string_view<char,blz::char_traits<char> >),void __cdecl(float,blz::basic_string_view<char,blz::char_traits<char> >),1,1>   // 0x1 bytes
{
    static void invoker(float, blz::basic_string_view<char,blz::char_traits<char> >&&, void*);
};

// one of 7 instances
struct blz::internal::function_manager<blz::_bind_object<void (__cdecl CTeamManager::*)(bool),CTeamManager *,blz::placeholders::_impl<1> const &>,0>   // 0x1 bytes
{
    static void manager(void*, void*, blz::internal::function_manager_ops);
};

struct blz::internal::function_manager_empty   // 0x1 bytes
{
    static void manager(void*, void*, blz::internal::function_manager_ops);
};

struct blz::internal::function_manager_location_invariant   // 0x1 bytes
{
    static void manager(void*, void*, blz::internal::function_manager_ops);
};

enum blz::internal::function_manager_ops : unsigned int
{
    destroy = 0,
    copy = 1,
    move_and_destroy = 2,
    target = 3,
};

struct blz::internal::function_rtti_policy   // 0x10 bytes
{
    void(*)(void*, void*, blz::internal::function_manager_ops) manager; // 0x00
    const type_info*(*)() type_info;                             // 0x08
    static const blz::internal::function_rtti_policy* get_empty_manager();
    void operator()(void*, void*, blz::internal::function_manager_ops) const;
};

union blz::internal::function_storage_alignment   // 0x8 bytes
{
    void* unused_ptr;                                            // 0x00
    void(*)() unused_function_ptr;                               // 0x00
    void() blz::internal::function_unused_class::* unused_function_mem_ptr; // 0x00
};

class blz::internal::function_unused_class   // 0x1 bytes
{

};

// one of 4 instances
struct blz::internal::optional_destruct_and_storage<unsigned int,1>   // 0x8 bytes
{
    char m_dummy;                                                // 0x00
    unsigned int m_val;                                          // 0x00
    bool m_has_value;                                            // 0x04
    optional_destruct_and_storage();
    void reset();
};

struct blz::internal::optional_nontrivial_copy_assign<blz::string > : blz::internal::optional_nontrivial_move_ctor<blz::string >   // 0x30 bytes
{
    optional_nontrivial_copy_assign(blz::internal::optional_nontrivial_copy_assign<blz::string >&&);
    optional_nontrivial_copy_assign(const blz::internal::optional_nontrivial_copy_assign<blz::string >&);
    optional_nontrivial_copy_assign();
    blz::internal::optional_nontrivial_copy_assign<blz::string >& operator=(blz::internal::optional_nontrivial_copy_assign<blz::string >&&);
    blz::internal::optional_nontrivial_copy_assign<blz::string >& operator=(const blz::internal::optional_nontrivial_copy_assign<blz::string >&);
    ~optional_nontrivial_copy_assign();
};

struct blz::internal::optional_nontrivial_copy_ctor<blz::string > : blz::internal::optional_destruct_and_storage<blz::string,0>   // 0x30 bytes
{
    optional_nontrivial_copy_ctor(blz::internal::optional_nontrivial_copy_ctor<blz::string >&&);
    optional_nontrivial_copy_ctor(const blz::internal::optional_nontrivial_copy_ctor<blz::string >&);
    optional_nontrivial_copy_ctor();
    blz::internal::optional_nontrivial_copy_ctor<blz::string >& operator=(blz::internal::optional_nontrivial_copy_ctor<blz::string >&&);
    blz::internal::optional_nontrivial_copy_ctor<blz::string >& operator=(const blz::internal::optional_nontrivial_copy_ctor<blz::string >&);
    ~optional_nontrivial_copy_ctor();
};

struct blz::internal::optional_nontrivial_move_assign<blz::string > : blz::internal::optional_nontrivial_copy_assign<blz::string >   // 0x30 bytes
{
    optional_nontrivial_move_assign(blz::internal::optional_nontrivial_move_assign<blz::string >&&);
    optional_nontrivial_move_assign(const blz::internal::optional_nontrivial_move_assign<blz::string >&);
    optional_nontrivial_move_assign();
    blz::internal::optional_nontrivial_move_assign<blz::string >& operator=(blz::internal::optional_nontrivial_move_assign<blz::string >&&);
    blz::internal::optional_nontrivial_move_assign<blz::string >& operator=(const blz::internal::optional_nontrivial_move_assign<blz::string >&);
    ~optional_nontrivial_move_assign();
};

struct blz::internal::optional_nontrivial_move_ctor<blz::string > : blz::internal::optional_nontrivial_copy_ctor<blz::string >   // 0x30 bytes
{
    optional_nontrivial_move_ctor(blz::internal::optional_nontrivial_move_ctor<blz::string >&&);
    optional_nontrivial_move_ctor(const blz::internal::optional_nontrivial_move_ctor<blz::string >&);
    optional_nontrivial_move_ctor();
    blz::internal::optional_nontrivial_move_ctor<blz::string >& operator=(blz::internal::optional_nontrivial_move_ctor<blz::string >&&);
    blz::internal::optional_nontrivial_move_ctor<blz::string >& operator=(const blz::internal::optional_nontrivial_move_ctor<blz::string >&);
    ~optional_nontrivial_move_ctor();
};

class blz::intrusive_list<tact::QueryContext,32>   // 0x10 bytes
{
    blz::list_link m_root;                                       // 0x00
    intrusive_list(const blz::intrusive_list<tact::QueryContext,32>&);
    intrusive_list(blz::intrusive_list<tact::QueryContext,32>&&);
    intrusive_list();
    ~intrusive_list();
    blz::intrusive_list<tact::QueryContext,32>& operator=(const blz::intrusive_list<tact::QueryContext,32>&);
    blz::intrusive_list<tact::QueryContext,32>& operator=(blz::intrusive_list<tact::QueryContext,32>&&);
    blz::intrusive_list_const_iterator<tact::QueryContext,32> begin() const;
    blz::intrusive_list_iterator<tact::QueryContext,32> begin();
    blz::intrusive_list_const_iterator<tact::QueryContext,32> end() const;
    blz::intrusive_list_iterator<tact::QueryContext,32> end();
    blz::reverse_iterator<blz::intrusive_list_const_iterator<tact::QueryContext,32> > rbegin() const;
    blz::reverse_iterator<blz::intrusive_list_iterator<tact::QueryContext,32> > rbegin();
    blz::reverse_iterator<blz::intrusive_list_const_iterator<tact::QueryContext,32> > rend() const;
    blz::reverse_iterator<blz::intrusive_list_iterator<tact::QueryContext,32> > rend();
    blz::intrusive_list_const_iterator<tact::QueryContext,32> cbegin() const;
    blz::intrusive_list_const_iterator<tact::QueryContext,32> cend() const;
    blz::reverse_iterator<blz::intrusive_list_const_iterator<tact::QueryContext,32> > crbegin() const;
    blz::reverse_iterator<blz::intrusive_list_const_iterator<tact::QueryContext,32> > crend() const;
    bool empty() const;
    unsigned long long size() const;
    const tact::QueryContext& front() const;
    tact::QueryContext& front();
    const tact::QueryContext& back() const;
    tact::QueryContext& back();
    void pop_front();
    void push_front(tact::QueryContext&);
    void push_back(tact::QueryContext&);
    void pop_back();
    static blz::intrusive_list_iterator<tact::QueryContext,32> insert(blz::intrusive_list_const_iterator<tact::QueryContext,32>, tact::QueryContext&);
    static blz::intrusive_list_iterator<tact::QueryContext,32> erase(blz::intrusive_list_const_iterator<tact::QueryContext,32>, blz::intrusive_list_const_iterator<tact::QueryContext,32>);
    static blz::intrusive_list_iterator<tact::QueryContext,32> erase(blz::intrusive_list_const_iterator<tact::QueryContext,32>);
    static blz::intrusive_list_iterator<tact::QueryContext,32> erase(tact::QueryContext&);
    void swap(blz::intrusive_list<tact::QueryContext,32>&);
    void clear();
    static void splice(blz::intrusive_list_const_iterator<tact::QueryContext,32>, blz::intrusive_list_const_iterator<tact::QueryContext,32>, blz::intrusive_list_const_iterator<tact::QueryContext,32>);
    static void splice(blz::intrusive_list_const_iterator<tact::QueryContext,32>, blz::intrusive_list<tact::QueryContext,32>&, blz::intrusive_list_const_iterator<tact::QueryContext,32>, blz::intrusive_list_const_iterator<tact::QueryContext,32>);
    static void splice(blz::intrusive_list_const_iterator<tact::QueryContext,32>, blz::intrusive_list<tact::QueryContext,32>&, blz::intrusive_list_const_iterator<tact::QueryContext,32>);
    static void splice(blz::intrusive_list_const_iterator<tact::QueryContext,32>, blz::intrusive_list<tact::QueryContext,32>&);
    void remove(const tact::QueryContext&);
    void unique();
    void merge(blz::intrusive_list<tact::QueryContext,32>&);
    void sort();
    void reverse();
    static blz::intrusive_list_const_iterator<tact::QueryContext,32> iterator_to(const tact::QueryContext&);
    static blz::intrusive_list_iterator<tact::QueryContext,32> iterator_to(tact::QueryContext&);
    void _init();
    static const blz::list_link* get_node(const tact::QueryContext&);
    static blz::list_link* get_node(tact::QueryContext&);
    static const tact::QueryContext& get_value(const blz::list_link*);
    static tact::QueryContext& get_value(blz::list_link*);
    static void _insert_before(blz::list_link*, blz::list_link*);
    static void _splice(blz::list_link*, blz::list_link*, blz::list_link*);
};

class blz::intrusive_list_const_iterator<tact::QueryContext,32>   // 0x8 bytes
{
    blz::list_link* node;                                        // 0x00
    intrusive_list_const_iterator(blz::list_link*);
    intrusive_list_const_iterator();
    bool operator==(const blz::intrusive_list_const_iterator<tact::QueryContext,32>&) const;
    bool operator!=(const blz::intrusive_list_const_iterator<tact::QueryContext,32>&) const;
    const tact::QueryContext& operator*() const;
    const tact::QueryContext* operator->() const;
    blz::intrusive_list_const_iterator<tact::QueryContext,32> operator++(int);
    blz::intrusive_list_const_iterator<tact::QueryContext,32>& operator++();
    blz::intrusive_list_const_iterator<tact::QueryContext,32> operator--(int);
    blz::intrusive_list_const_iterator<tact::QueryContext,32>& operator--();
};

class blz::intrusive_list_iterator<tact::QueryContext,32> : blz::intrusive_list_const_iterator<tact::QueryContext,32>   // 0x8 bytes
{
    intrusive_list_iterator(blz::list_link*);
    intrusive_list_iterator();
    tact::QueryContext& operator*() const;
    tact::QueryContext* operator->() const;
    blz::intrusive_list_iterator<tact::QueryContext,32> operator++(int);
    blz::intrusive_list_iterator<tact::QueryContext,32>& operator++();
    blz::intrusive_list_iterator<tact::QueryContext,32> operator--(int);
    blz::intrusive_list_iterator<tact::QueryContext,32>& operator--();
};

// one of 68 instances
class blz::intrusive_ptr<tact::File>   // 0x8 bytes
{
    tact::File* m_ptr;                                           // 0x00
    intrusive_ptr(blz::intrusive_ptr<tact::File>&&);
    intrusive_ptr(const blz::intrusive_ptr<tact::File>&);
    intrusive_ptr(tact::File*);
    intrusive_ptr();
    ~intrusive_ptr();
    blz::intrusive_ptr<tact::File>& operator=(blz::intrusive_ptr<tact::File>&&);
    blz::intrusive_ptr<tact::File>& operator=(const blz::intrusive_ptr<tact::File>&);
    void swap(blz::intrusive_ptr<tact::File>&);
    void reset(tact::File*);
    void reset();
    tact::File* get() const;
    tact::File& operator*() const;
    tact::File* operator->() const;
    long use_count();
    bool operator bool() const;
};

class blz::ios_base   // 0x10 bytes
{
    unsigned int m_fmtflags;                                     // 0x08
    ios_base();
    ios_base(const blz::ios_base&);
    blz::ios_base& operator=(const blz::ios_base&);
    unsigned int flags(unsigned int);
    unsigned int flags() const;
    unsigned int setf(unsigned int, unsigned int);
    unsigned int setf(unsigned int);
    void unsetf(unsigned int);
    virtual ~ios_base();   // slot 0
    void init();
    static const unsigned int boolalpha;
    static const unsigned int goodbit;
    static const unsigned int badbit;
    static const unsigned int eofbit;
    static const unsigned int failbit;
    static const unsigned int app;
    static const unsigned int ate;
    static const unsigned int binary;
    static const unsigned int in;
    static const unsigned int out;
    static const unsigned int trunc;
    static const unsigned int beg;
    static const unsigned int cur;
    static const unsigned int end;
};

class blz::ios_base::Init   // 0x1 bytes
{
    Init();
    ~Init();
    static int init_cnt;
};

// one of 10 instances
struct blz::is_arithmetic<unsigned int> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 9 instances
struct blz::is_array<__int64> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

struct blz::is_assignable<blz::default_delete<reveal::SpanDescriptorDefinition<-9223372036854775808,0,void> > &,blz::default_delete<reveal::SpanDescriptorDefinition<-9223372036854775808,0,void> > &&> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 4 instances
struct blz::is_class<blz::default_delete<Script_t> > : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 4 instances
struct blz::is_const<__int64 const > : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 12 instances
struct blz::is_constructible<blz::vector<char const *,blz::allocator<char const *> >,Node * const &> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 13 instances
struct blz::is_convertible<unsigned __int64,__int64> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 23 instances
struct blz::is_default_constructible<blz::hash<unsigned int> > : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 3 instances
struct blz::is_duration<__int64>   // 0x1 bytes
{
    static const bool value;
};

// one of 19 instances
struct blz::is_empty<blz::hash<unsigned int> > : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 8 instances
struct blz::is_enum<unsigned int> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 4 instances
struct blz::is_final<blz::default_delete<Script_t> > : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 12 instances
struct blz::is_floating_point<unsigned int> : blz::_is_floating_point<unsigned int>   // 0x1 bytes
{

};

// one of 4 instances
struct blz::is_function<__int64> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 4 instances
struct blz::is_fundamental<CSynchronousData *> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 19 instances
struct blz::is_integral<int> : blz::_is_integral<int>   // 0x1 bytes
{

};

// one of 9 instances
struct blz::is_lvalue_reference<char const * &> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 6 instances
struct blz::is_member_pointer<unsigned int> : blz::_is_member_pointer<unsigned int>   // 0x1 bytes
{

};

// one of 10 instances
struct blz::is_null_pointer<unsigned int> : blz::_is_null_pointer<unsigned int>   // 0x1 bytes
{

};

// one of 10 instances
struct blz::is_pointer<unsigned int> : blz::_is_pointer<unsigned int>   // 0x1 bytes
{

};

// one of 2 instances
struct blz::is_ratio<blz::ratio<1,1> >   // 0x1 bytes
{
    static const bool value;
};

// one of 9 instances
struct blz::is_reference<char const * &> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 9 instances
struct blz::is_rvalue_reference<char const * &> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 14 instances
struct blz::is_same<int,bool> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 6 instances
struct blz::is_scalar<unsigned int> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 4 instances
struct blz::is_swappable<void> : blz::integral_constant<bool,0>   // 0x1 bytes
{

};

// one of 3 instances
struct blz::is_trivially_assignable<reveal::DataPage * &,reveal::DataPage *> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 10 instances
struct blz::is_trivially_constructible<char const *,char const * &&> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 230 instances
struct blz::is_trivially_copy_constructible<int> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 383 instances
struct blz::is_trivially_destructible<int> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 357 instances
struct blz::is_trivially_move_constructible<int> : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

struct blz::is_tuple_convertible<blz::tuple<>,blz::tuple<> > : blz::integral_constant<bool,1>   // 0x1 bytes
{

};

// one of 5 instances
struct blz::is_void<void> : blz::_is_void<void>   // 0x1 bytes
{

};

// one of 7 instances
struct blz::iterator_traits<char const * *>   // 0x1 bytes
{

};

// one of 38 instances
struct blz::less<int>   // 0x1 bytes
{
    bool operator()(const int&, const int&) const;
};

struct blz::less_equal<void>   // 0x1 bytes
{

};

// one of 60 instances
class blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > > : blz::allocator<blz::tuple<unsigned __int64,blz::thread> >   // 0x18 bytes
{
    blz::list_node_base m_end;                                   // 0x00
    unsigned long long m_size;                                   // 0x10
    list(std::initializer_list<blz::tuple<unsigned __int64,blz::thread> >, const blz::allocator<blz::tuple<unsigned __int64,blz::thread> >&);
    list(blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&&, const blz::allocator<blz::tuple<unsigned __int64,blz::thread> >&);
    list(const blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&, const blz::allocator<blz::tuple<unsigned __int64,blz::thread> >&);
    list(blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&&);
    list(const blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&);
    list(unsigned long long, const blz::tuple<unsigned __int64,blz::thread>&, const blz::allocator<blz::tuple<unsigned __int64,blz::thread> >&);
    list(unsigned long long, const blz::allocator<blz::tuple<unsigned __int64,blz::thread> >&);
    list(const blz::allocator<blz::tuple<unsigned __int64,blz::thread> >&);
    list();
    ~list();
    blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >& operator=(std::initializer_list<blz::tuple<unsigned __int64,blz::thread> >);
    blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >& operator=(blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&&);
    blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >& operator=(const blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&);
    void assign(std::initializer_list<blz::tuple<unsigned __int64,blz::thread> >);
    void assign(unsigned long long, const blz::tuple<unsigned __int64,blz::thread>&);
    blz::allocator<blz::tuple<unsigned __int64,blz::thread> > get_allocator() const;
    blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> > begin() const;
    blz::list_iterator<blz::tuple<unsigned __int64,blz::thread> > begin();
    blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> > end() const;
    blz::list_iterator<blz::tuple<unsigned __int64,blz::thread> > end();
    blz::reverse_iterator<blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> > > rbegin() const;
    blz::reverse_iterator<blz::list_iterator<blz::tuple<unsigned __int64,blz::thread> > > rbegin();
    blz::reverse_iterator<blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> > > rend() const;
    blz::reverse_iterator<blz::list_iterator<blz::tuple<unsigned __int64,blz::thread> > > rend();
    blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> > cbegin() const;
    blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> > cend() const;
    blz::reverse_iterator<blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> > > crbegin() const;
    blz::reverse_iterator<blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> > > crend() const;
    bool empty() const;
    unsigned long long size() const;
    unsigned long long max_size() const;
    void resize(unsigned long long, const blz::tuple<unsigned __int64,blz::thread>&);
    void resize(unsigned long long);
    const blz::tuple<unsigned __int64,blz::thread>& front() const;
    blz::tuple<unsigned __int64,blz::thread>& front();
    const blz::tuple<unsigned __int64,blz::thread>& back() const;
    blz::tuple<unsigned __int64,blz::thread>& back();
    void pop_front();
    void push_front(blz::tuple<unsigned __int64,blz::thread>&&);
    void push_front(const blz::tuple<unsigned __int64,blz::thread>&);
    void push_back(blz::tuple<unsigned __int64,blz::thread>&&);
    void push_back(const blz::tuple<unsigned __int64,blz::thread>&);
    void pop_back();
    blz::list_iterator<blz::tuple<unsigned __int64,blz::thread> > insert(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, std::initializer_list<blz::tuple<unsigned __int64,blz::thread> >);
    blz::list_iterator<blz::tuple<unsigned __int64,blz::thread> > insert(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, unsigned long long, const blz::tuple<unsigned __int64,blz::thread>&);
    blz::list_iterator<blz::tuple<unsigned __int64,blz::thread> > insert(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, blz::tuple<unsigned __int64,blz::thread>&&);
    blz::list_iterator<blz::tuple<unsigned __int64,blz::thread> > insert(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, const blz::tuple<unsigned __int64,blz::thread>&);
    blz::list_iterator<blz::tuple<unsigned __int64,blz::thread> > erase(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >);
    blz::list_iterator<blz::tuple<unsigned __int64,blz::thread> > erase(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >);
    void swap(blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&);
    void clear();
    void splice(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&&, blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >);
    void splice(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&, blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >);
    void splice(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&&, blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >);
    void splice(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&, blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >);
    void splice(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&&);
    void splice(blz::list_const_iterator<blz::tuple<unsigned __int64,blz::thread> >, blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&);
    void remove(const blz::tuple<unsigned __int64,blz::thread>&);
    void unique();
    void merge(blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&&);
    void merge(blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&);
    void sort();
    void reverse();
    void _init();
    blz::list_node<blz::tuple<unsigned __int64,blz::thread> >* _alloc_node();
    void _insert_before(blz::list_node_base*, blz::list_node_base*);
    void _erase(blz::list_node_base*);
    void _splice(blz::list_node_base*, blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&, blz::list_node_base*, blz::list_node_base*, unsigned long long);
    void _assign_rv(blz::list<blz::tuple<unsigned __int64,blz::thread>,blz::allocator<blz::tuple<unsigned __int64,blz::thread> > >&&);
};

// one of 50 instances
class blz::list_const_iterator<blz::string >   // 0x8 bytes
{
    blz::list_node_base* node;                                   // 0x00
    list_const_iterator(blz::list_node_base*);
    list_const_iterator();
    bool operator==(const blz::list_const_iterator<blz::string >&) const;
    bool operator!=(const blz::list_const_iterator<blz::string >&) const;
    const blz::string& operator*() const;
    const blz::string* operator->() const;
    blz::list_const_iterator<blz::string > operator++(int);
    blz::list_const_iterator<blz::string >& operator++();
    blz::list_const_iterator<blz::string > operator--(int);
    blz::list_const_iterator<blz::string >& operator--();
};

// one of 47 instances
class blz::list_iterator<blz::string > : blz::list_const_iterator<blz::string >   // 0x8 bytes
{
    list_iterator(blz::list_node_base*);
    list_iterator();
    blz::string& operator*() const;
    blz::string* operator->() const;
    blz::list_iterator<blz::string > operator++(int);
    blz::list_iterator<blz::string >& operator++();
    blz::list_iterator<blz::string > operator--(int);
    blz::list_iterator<blz::string >& operator--();
};

struct blz::list_link   // 0x10 bytes
{
    blz::list_link* next;                                        // 0x00
    blz::list_link* prev;                                        // 0x08
    list_link(blz::list_link&&);
    list_link(const blz::list_link&);
    list_link();
    ~list_link();
    blz::list_link& operator=(blz::list_link&&);
    blz::list_link& operator=(const blz::list_link&);
    bool is_linked() const;
    void unlink();
};

// one of 59 instances
struct blz::list_node<blz::tuple<unsigned __int64,blz::thread> > : blz::list_node_base   // 0x30 bytes
{
    blz::tuple<unsigned __int64,blz::thread> val;                // 0x10
    list_node(blz::list_node<blz::tuple<unsigned __int64,blz::thread> >&&);
    list_node(blz::tuple<unsigned __int64,blz::thread>&&);
    list_node(const blz::tuple<unsigned __int64,blz::thread>&);
    ~list_node();
    blz::list_node<blz::tuple<unsigned __int64,blz::thread> >& operator=(blz::list_node<blz::tuple<unsigned __int64,blz::thread> >&&);
    blz::list_node<blz::tuple<unsigned __int64,blz::thread> >& operator=(const blz::list_node<blz::tuple<unsigned __int64,blz::thread> >&);
};

struct blz::list_node_base   // 0x10 bytes
{
    blz::list_node_base* prev;                                   // 0x00
    blz::list_node_base* next;                                   // 0x08
};

// one of 5 instances
class blz::lock_guard<blz::mutex>   // 0x8 bytes
{
    blz::mutex& m_mutex;                                         // 0x00
    lock_guard(blz::mutex&, blz::adopt_lock_t);
    lock_guard(blz::mutex&);
    lock_guard(const blz::lock_guard<blz::mutex>&);
    blz::lock_guard<blz::mutex>& operator=(const blz::lock_guard<blz::mutex>&);
    ~lock_guard();
};

struct blz::logical_and<void>   // 0x1 bytes
{

};

struct blz::logical_not<void>   // 0x1 bytes
{

};

struct blz::logical_or<void>   // 0x1 bytes
{

};

// one of 76 instances
class blz::map<int,unsigned int,blz::less<int>,blz::allocator<blz::pair<int const ,unsigned int> > > : blz::rb_tree<blz::rb_map_traits<int,unsigned int>,blz::less<int>,blz::allocator<blz::pair<int const ,unsigned int> > >   // 0x20 bytes
{
    map(std::initializer_list<blz::pair<int const ,unsigned int> >, const blz::allocator<blz::pair<int const ,unsigned int> >&);
    map(std::initializer_list<blz::pair<int const ,unsigned int> >, const blz::less<int>&, const blz::allocator<blz::pair<int const ,unsigned int> >&);
    map(blz::map<int,unsigned int,blz::less<int>,blz::allocator<blz::pair<int const ,unsigned int> > >&&, const blz::allocator<blz::pair<int const ,unsigned int> >&);
    map(blz::map<int,unsigned int,blz::less<int>,blz::allocator<blz::pair<int const ,unsigned int> > >&&);
    map(const blz::map<int,unsigned int,blz::less<int>,blz::allocator<blz::pair<int const ,unsigned int> > >&, const blz::allocator<blz::pair<int const ,unsigned int> >&);
    map(const blz::allocator<blz::pair<int const ,unsigned int> >&);
    map(const blz::map<int,unsigned int,blz::less<int>,blz::allocator<blz::pair<int const ,unsigned int> > >&);
    map(const blz::less<int>&, const blz::allocator<blz::pair<int const ,unsigned int> >&);
    map();
    blz::map<int,unsigned int,blz::less<int>,blz::allocator<blz::pair<int const ,unsigned int> > >& operator=(std::initializer_list<blz::pair<int const ,unsigned int> >);
    blz::map<int,unsigned int,blz::less<int>,blz::allocator<blz::pair<int const ,unsigned int> > >& operator=(blz::map<int,unsigned int,blz::less<int>,blz::allocator<blz::pair<int const ,unsigned int> > >&&);
    blz::map<int,unsigned int,blz::less<int>,blz::allocator<blz::pair<int const ,unsigned int> > >& operator=(const blz::map<int,unsigned int,blz::less<int>,blz::allocator<blz::pair<int const ,unsigned int> > >&);
    unsigned int& operator[](int&&);
    unsigned int& operator[](const int&);
    const unsigned int& at(const int&) const;
    unsigned int& at(const int&);
    void insert(std::initializer_list<blz::pair<int const ,unsigned int> >);
    blz::rb_tree_iterator<blz::pair<int const ,unsigned int> > insert(blz::rb_tree_const_iterator<blz::pair<int const ,unsigned int> >, const blz::pair<int const ,unsigned int>&);
    blz::pair<blz::rb_tree_iterator<blz::pair<int const ,unsigned int> >,bool> insert(const blz::pair<int const ,unsigned int>&);
    ~map();
};

enum blz::memory_order : int
{
    memory_order_relaxed = 0,
    memory_order_consume = 1,
    memory_order_acquire = 2,
    memory_order_release = 3,
    memory_order_acq_rel = 4,
    memory_order_seq_cst = 5,
};

class blz::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>   // 0x9C4 bytes
{
    unsigned int m_state[624];                                   // 0x00
    int m_index;                                                 // 0x9C0
    static unsigned int min();
    static unsigned int max();
    mersenne_twister_engine(unsigned int);
    void seed(unsigned int);
    unsigned int operator()();
    bool operator==(const blz::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>&) const;
    bool operator!=(const blz::mersenne_twister_engine<unsigned int,32,624,397,31,2567483615,11,4294967295,7,2636928640,15,4022730752,18,1812433253>&) const;
    void _generate();
    static const unsigned int _word_mask;
    static const unsigned int _lower_mask;
    static const unsigned int _upper_mask;
    static const unsigned long long word_size;
    static const unsigned long long state_size;
    static const unsigned long long shift_size;
    static const unsigned long long mask_bits;
    static const unsigned int xor_mask;
    static const unsigned long long tempering_u;
    static const unsigned int tempering_d;
    static const unsigned long long tempering_s;
    static const unsigned int tempering_b;
    static const unsigned long long tempering_t;
    static const unsigned int tempering_c;
    static const unsigned long long tempering_l;
    static const unsigned int initialization_multiplier;
    static const unsigned int min_val;
    static const unsigned int max_val;
    static const unsigned int default_seed;
};

struct blz::minus<void>   // 0x1 bytes
{

};

struct blz::modulus<void>   // 0x1 bytes
{

};

// one of 108 instances
class blz::move_iterator<char *>   // 0x8 bytes
{
    char* current;                                               // 0x00
    move_iterator(char*);
    move_iterator();
    char* base() const;
    char&& operator*() const;
    char* operator->() const;
    blz::move_iterator<char *> operator++(int);
    blz::move_iterator<char *>& operator++();
    blz::move_iterator<char *> operator--(int);
    blz::move_iterator<char *>& operator--();
    blz::move_iterator<char *> operator+(long long) const;
    blz::move_iterator<char *>& operator+=(long long);
    blz::move_iterator<char *> operator-(long long) const;
    blz::move_iterator<char *>& operator-=(long long);
    char&& operator[](long long) const;
};

struct blz::multiplies<void>   // 0x1 bytes
{

};

class blz::mutex   // 0x8 bytes
{
    bcMutex m_mutex;                                             // 0x00
    mutex();
    mutex(const blz::mutex&);
    blz::mutex& operator=(const blz::mutex&);
    ~mutex();
    void lock();
    bool try_lock();
    void unlock();
    bcMutex* native_handle();
};

struct blz::negate<void>   // 0x1 bytes
{

};

struct blz::no_type   // 0x2 bytes
{
    char arr[2];                                                 // 0x00
};

struct blz::not_equal_to<void>   // 0x1 bytes
{

};

struct blz::nullopt_t   // 0x1 bytes
{
    nullopt_t(blz::nullopt_t::nullopt_tag);
};

struct blz::nullopt_t::nullopt_tag   // 0x1 bytes
{

};

// one of 17 instances
class blz::numeric_limits<int> : blz::numeric_limits_integer_signed_<int,unsigned int>   // 0x1 bytes
{

};

// one of 14 instances
class blz::numeric_limits_integer_base_<int>   // 0x1 bytes
{
    static int epsilon();
    static int round_error();
    static int infinity();
    static int quiet_NaN();
    static int signaling_NaN();
    static int denorm_min();
    static const bool is_integer;
    static const bool is_exact;
    static const int radix;
    static const int min_exponent;
    static const int min_exponent10;
    static const int max_exponent;
    static const int max_exponent10;
    static const bool has_infinity;
    static const bool has_quiet_NaN;
    static const bool has_signaling_NaN;
    static const bool has_denorm_loss;
    static const bool is_iec559;
    static const bool is_bounded;
    static const bool traps;
    static const bool tinyness_before;
    static const blz::float_denorm_style has_denorm;
    static const blz::float_round_style round_style;
    static const bool is_specialized;
    static const bool is_signed;
    static const bool is_modulo;
    static const int digits;
    static const int digits10;
    static const int max_digits10;
};

// one of 5 instances
class blz::numeric_limits_integer_signed_<int,unsigned int> : blz::numeric_limits_integer_base_<int>   // 0x1 bytes
{
    static int min();
    static int max();
    static int lowest();
    static const int min_val;
    static const int max_val;
};

// one of 7 instances
class blz::numeric_limits_integer_unsigned_<unsigned int> : blz::numeric_limits_integer_base_<unsigned int>   // 0x1 bytes
{
    static unsigned int min();
    static unsigned int max();
    static unsigned int lowest();
    static const unsigned int min_val;
    static const unsigned int max_val;
};

struct blz::once_flag   // 0x10 bytes
{
    blz::mutex mutex;                                            // 0x00
    bool state;                                                  // 0x08
    once_flag();
    once_flag(const blz::once_flag&);
    blz::once_flag& operator=(const blz::once_flag&);
    ~once_flag();
};

// one of 4 instances
class blz::optional<unsigned int> : blz::internal::optional_destruct_and_storage<unsigned int,1>   // 0x8 bytes
{
    optional(blz::optional<unsigned int>&&);
    optional(blz::nullopt_t);
    optional();
    void swap(blz::optional<unsigned int>&);
    unsigned int* operator->();
    const unsigned int* operator->() const;
    const unsigned int&& operator*() const;
    unsigned int&& operator*();
    unsigned int& operator*();
    const unsigned int& operator*() const;
    bool operator bool() const;
    bool has_value() const;
    const unsigned int&& value() const;
    unsigned int&& value();
    unsigned int& value();
    const unsigned int& value() const;
};

struct blz::output_iterator_tag   // 0x1 bytes
{

};

struct blz::owner_less<void>   // 0x1 bytes
{

};

// one of 732 instances
struct blz::pair<int,int>   // 0x8 bytes
{
    int first;                                                   // 0x00
    int second;                                                  // 0x04
    pair(blz::pair<int,int>&&);
    blz::pair<int,int>& operator=(blz::pair<int,int>&&);
    blz::pair<int,int>& operator=(const blz::pair<int,int>&);
    void swap(blz::pair<int,int>&);
};

struct blz::piecewise_construct_t   // 0x1 bytes
{

};

// one of 6 instances
struct blz::placeholders::_impl<1>   // 0x1 bytes
{

};

struct blz::plus<void>   // 0x1 bytes
{

};

// one of 18 instances
class blz::probed_hash_map<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > : blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >   // 0x28 bytes
{
    probed_hash_map(std::initializer_list<blz::pair<unsigned __int64 const ,bool> >, unsigned long long, const blz::hash<unsigned __int64>&, const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    probed_hash_map(std::initializer_list<blz::pair<unsigned __int64 const ,bool> >, unsigned long long, const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    probed_hash_map(unsigned long long, const blz::hash<unsigned __int64>&, const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    probed_hash_map(unsigned long long, const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    probed_hash_map(std::initializer_list<blz::pair<unsigned __int64 const ,bool> >, unsigned long long, const blz::hash<unsigned __int64>&, const blz::equal_to<unsigned __int64>&, const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    probed_hash_map(blz::probed_hash_map<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&&, const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    probed_hash_map(blz::probed_hash_map<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&&);
    probed_hash_map(const blz::probed_hash_map<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&, const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    probed_hash_map(const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    probed_hash_map(const blz::probed_hash_map<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&);
    probed_hash_map(unsigned long long, const blz::hash<unsigned __int64>&, const blz::equal_to<unsigned __int64>&, const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    probed_hash_map();
    blz::probed_hash_map<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >& operator=(std::initializer_list<blz::pair<unsigned __int64 const ,bool> >);
    blz::probed_hash_map<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >& operator=(blz::probed_hash_map<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&&);
    blz::probed_hash_map<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >& operator=(const blz::probed_hash_map<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&);
    bool& operator[](unsigned long long&&);
    bool& operator[](const unsigned long long&);
    const bool& at(const unsigned long long&) const;
    bool& at(const unsigned long long&);
    ~probed_hash_map();
};

// one of 18 instances
struct blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>   // 0x1 bytes
{
    static bool has_value(const unsigned long long&);
    static void construct(blz::pair<unsigned __int64 const ,bool>*);
    static void copy(blz::pair<unsigned __int64 const ,bool>*, const blz::pair<unsigned __int64 const ,bool>&);
    static void destroy(blz::pair<unsigned __int64 const ,bool>*);
    static void clear(blz::pair<unsigned __int64 const ,bool>*);
    static void erase(blz::pair<unsigned __int64 const ,bool>*);
    static void set_value(blz::pair<unsigned __int64 const ,bool>*, blz::pair<unsigned __int64 const ,bool>&&);
    static void set_value(blz::pair<unsigned __int64 const ,bool>*, const blz::pair<unsigned __int64 const ,bool>&);
    static void set_key_init_value(blz::pair<unsigned __int64 const ,bool>*, unsigned long long&&);
    static void set_key_init_value(blz::pair<unsigned __int64 const ,bool>*, const unsigned long long&);
};

// one of 18 instances
class blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > : blz::_base_unordered_assoc<blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> >,1>   // 0x28 bytes
{
    unsigned long long m_bucket_count;                           // 0x00
    blz::pair<unsigned __int64 const ,bool>* m_buckets;          // 0x08
    unsigned long long m_entry_count;                            // 0x10
    unsigned long long m_deleted_count;                          // 0x18
    float m_max_load_factor;                                     // 0x20
    void probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 c(blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&&, const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    void probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 c(const blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&, const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    void probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 c(unsigned long long, const blz::hash<unsigned __int64>&, const blz::equal_to<unsigned __int64>&, const reveal_allocator<blz::pair<unsigned __int64 const ,bool> >&);
    void ~probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 ();
    blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >& operator=(std::initializer_list<blz::pair<unsigned __int64 const ,bool> >);
    blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >& operator=(blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&&);
    blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >& operator=(const blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&);
    reveal_allocator<blz::pair<unsigned __int64 const ,bool> > get_allocator() const;
    bool empty() const;
    unsigned long long size() const;
    unsigned long long max_size() const;
    blz::probed_hash_table_const_local_iterator<blz::pair<unsigned __int64 const ,bool> > begin(unsigned long long) const;
    blz::probed_hash_table_local_iterator<blz::pair<unsigned __int64 const ,bool> > begin(unsigned long long);
    blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > begin() const;
    blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > begin();
    blz::probed_hash_table_const_local_iterator<blz::pair<unsigned __int64 const ,bool> > end(unsigned long long) const;
    blz::probed_hash_table_local_iterator<blz::pair<unsigned __int64 const ,bool> > end(unsigned long long);
    blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > end() const;
    blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > end();
    blz::probed_hash_table_const_local_iterator<blz::pair<unsigned __int64 const ,bool> > cbegin(unsigned long long) const;
    blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > cbegin() const;
    blz::probed_hash_table_const_local_iterator<blz::pair<unsigned __int64 const ,bool> > cend(unsigned long long) const;
    blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > cend() const;
    void insert(std::initializer_list<blz::pair<unsigned __int64 const ,bool> >);
    blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > insert(blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >, const blz::pair<unsigned __int64 const ,bool>&);
    blz::pair<blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >,bool> insert(const blz::pair<unsigned __int64 const ,bool>&);
    blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > erase(blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >, blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >);
    unsigned long long erase(const unsigned long long&);
    blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > erase(blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >);
    void clear();
    void swap(blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&);
    blz::hash<unsigned __int64> hash_function() const;
    blz::equal_to<unsigned __int64> key_eq() const;
    blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > find(const unsigned long long&) const;
    blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > find(const unsigned long long&);
    unsigned long long count(const unsigned long long&) const;
    blz::pair<blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >,blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > > equal_range(const unsigned long long&) const;
    blz::pair<blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >,blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > > equal_range(const unsigned long long&);
    unsigned long long bucket_count() const;
    unsigned long long max_bucket_count() const;
    unsigned long long bucket_size(unsigned long long) const;
    unsigned long long bucket(const unsigned long long&) const;
    float load_factor() const;
    void max_load_factor(float);
    float max_load_factor() const;
    void rehash(unsigned long long);
    void reserve(unsigned long long);
    void shrink_to_fit();
    bool _is_entry(blz::pair<unsigned __int64 const ,bool>*) const;
    blz::pair<unsigned __int64 const ,bool>* _iter_end() const;
    bool _checksize(unsigned long long);
    blz::pair<blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >,bool> _insert_raw(const unsigned long long&);
    void _assign_rv(blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&&);
    void _deallocate();
    bool _equals(const blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >&) const;
};

// one of 18 instances
class blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >   // 0x18 bytes
{
    const blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >* table; // 0x00
    blz::pair<unsigned __int64 const ,bool>* bucket;             // 0x08
    const blz::pair<unsigned __int64 const ,bool>* end;          // 0x10
    void probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_(const blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >*, blz::pair<unsigned __int64 const ,bool>*);
    void probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_();
    bool operator==(const blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >&) const;
    bool operator!=(const blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >&) const;
    const blz::pair<unsigned __int64 const ,bool>& operator*() const;
    const blz::pair<unsigned __int64 const ,bool>* operator->() const;
    blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > operator++(int);
    blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >& operator++();
    void advance_if_invalid();
};

// one of 18 instances
class blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > : blz::probed_hash_table_const_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >   // 0x18 bytes
{
    void probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_alloca(const blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > >*, blz::pair<unsigned __int64 const ,bool>*);
    void probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_alloca();
    blz::pair<unsigned __int64 const ,bool>& operator*() const;
    blz::pair<unsigned __int64 const ,bool>* operator->() const;
    blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > > operator++(int);
    blz::probed_hash_table_iterator<blz::probed_hash_table<blz::probed_hash_map_traits<unsigned __int64,bool,reveal::LookupMapDescriptor::ProbeTraits>,reveal::LookupMapDescriptor::ProbeTraits,blz::hash<unsigned __int64>,blz::equal_to<unsigned __int64>,reveal_allocator<blz::pair<unsigned __int64 const ,bool> > > >& operator++();
};

struct blz::ptr_fmt   // 0x4 bytes
{
    unsigned int flags;                                          // 0x00
    ptr_fmt(unsigned int);
    ptr_fmt();
};

// one of 8 instances
class blz::queue<unsigned __int64,blz::deque<unsigned __int64,blz::allocator<unsigned __int64> > >   // 0x20 bytes
{
    blz::deque<unsigned __int64,blz::allocator<unsigned __int64> > c; // 0x00
    queue(blz::queue<unsigned __int64,blz::deque<unsigned __int64,blz::allocator<unsigned __int64> > >&&);
    queue(const blz::queue<unsigned __int64,blz::deque<unsigned __int64,blz::allocator<unsigned __int64> > >&);
    queue(blz::deque<unsigned __int64,blz::allocator<unsigned __int64> >&&);
    queue(const blz::deque<unsigned __int64,blz::allocator<unsigned __int64> >&);
    queue();
    blz::queue<unsigned __int64,blz::deque<unsigned __int64,blz::allocator<unsigned __int64> > >& operator=(blz::queue<unsigned __int64,blz::deque<unsigned __int64,blz::allocator<unsigned __int64> > >&&);
    blz::queue<unsigned __int64,blz::deque<unsigned __int64,blz::allocator<unsigned __int64> > >& operator=(const blz::queue<unsigned __int64,blz::deque<unsigned __int64,blz::allocator<unsigned __int64> > >&);
    bool empty() const;
    unsigned long long size() const;
    const unsigned long long& front() const;
    unsigned long long& front();
    const unsigned long long& back() const;
    unsigned long long& back();
    void push(unsigned long long&&);
    void push(const unsigned long long&);
    void pop();
    void swap(blz::queue<unsigned __int64,blz::deque<unsigned __int64,blz::allocator<unsigned __int64> > >&);
    ~queue();
};

struct blz::random_access_iterator_tag : blz::bidirectional_iterator_tag   // 0x1 bytes
{

};

// one of 8 instances
class blz::ratio<1,1>   // 0x1 bytes
{
    static const long long num;
    static const long long den;
};

enum blz::rb_color : int
{
    RED = 0,
    BLACK = 1,
};

// one of 74 instances
struct blz::rb_map_traits<int,unsigned int>   // 0x1 bytes
{

};

// one of 86 instances
struct blz::rb_node<int> : blz::rb_node_base   // 0x20 bytes
{
    int val;                                                     // 0x18
};

struct blz::rb_node_base   // 0x18 bytes
{
    unsigned long long parentColor;                              // 0x00
    blz::rb_node_base* left;                                     // 0x08
    blz::rb_node_base* right;                                    // 0x10
    blz::rb_node_base* left_most();
    blz::rb_node_base* right_most();
    blz::rb_node_base* next();
    blz::rb_node_base* prev();
};

// one of 88 instances
class blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> > : blz::_base_assoc<blz::less<int>,blz::allocator<int>,1>   // 0x20 bytes
{
    blz::rb_node_base m_header;                                  // 0x00
    unsigned long long m_size;                                   // 0x18
    rb_tree(blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >&&, const blz::allocator<int>&);
    rb_tree(const blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >&, const blz::allocator<int>&);
    rb_tree(const blz::less<int>&, const blz::allocator<int>&);
    rb_tree();
    ~rb_tree();
    blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >& operator=(blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >&&);
    blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >& operator=(const blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >&);
    blz::allocator<int> get_allocator() const;
    blz::rb_tree_const_iterator<int> begin() const;
    blz::rb_tree_const_iterator<int> begin();
    blz::rb_tree_const_iterator<int> end() const;
    blz::rb_tree_const_iterator<int> end();
    blz::reverse_iterator<blz::rb_tree_const_iterator<int> > rbegin() const;
    blz::reverse_iterator<blz::rb_tree_const_iterator<int> > rbegin();
    blz::reverse_iterator<blz::rb_tree_const_iterator<int> > rend() const;
    blz::reverse_iterator<blz::rb_tree_const_iterator<int> > rend();
    blz::rb_tree_const_iterator<int> cbegin() const;
    blz::rb_tree_const_iterator<int> cend() const;
    blz::reverse_iterator<blz::rb_tree_const_iterator<int> > crbegin() const;
    blz::reverse_iterator<blz::rb_tree_const_iterator<int> > crend() const;
    bool empty() const;
    unsigned long long size() const;
    unsigned long long max_size() const;
    blz::rb_tree_const_iterator<int> erase(blz::rb_tree_const_iterator<int>, blz::rb_tree_const_iterator<int>);
    unsigned long long erase(const int&);
    blz::rb_tree_const_iterator<int> erase(blz::rb_tree_const_iterator<int>);
    void swap(blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >&);
    void clear();
    blz::less<int> key_comp() const;
    blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >::value_compare value_comp() const;
    blz::rb_tree_const_iterator<int> find(const int&) const;
    blz::rb_tree_const_iterator<int> find(const int&);
    unsigned long long count(const int&) const;
    blz::rb_tree_const_iterator<int> lower_bound(const int&) const;
    blz::rb_tree_const_iterator<int> lower_bound(const int&);
    blz::rb_tree_const_iterator<int> upper_bound(const int&) const;
    blz::rb_tree_const_iterator<int> upper_bound(const int&);
    blz::pair<blz::rb_tree_const_iterator<int>,blz::rb_tree_const_iterator<int> > equal_range(const int&) const;
    blz::pair<blz::rb_tree_const_iterator<int>,blz::rb_tree_const_iterator<int> > equal_range(const int&);
    void _init();
    static const int& get_key(const blz::rb_node_base*);
    void _destroy_node(blz::rb_node_base*);
    blz::rb_node_base* _clone_tree(blz::rb_node_base*, blz::rb_node_base*);
    void _destroy_tree(blz::rb_node_base*);
    void _rotate_left(blz::rb_node_base*);
    void _rotate_right(blz::rb_node_base*);
    blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >::insert_location _insert_location_uniq(blz::rb_tree_const_iterator<int>, const int&);
    blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >::insert_location _insert_location_uniq(const int&);
    blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >::insert_location _insert_eq_location(blz::rb_tree_const_iterator<int>, const int&);
    blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >::insert_location _insert_eq_location(const int&);
    blz::rb_node_base* _insert_child(blz::rb_node_base*, blz::rb_node_base*&, blz::rb_node_base*);
    void _insert_fixup(blz::rb_node_base*);
    blz::rb_node_base* _erase(blz::rb_node_base*);
    void _erase_fixup(blz::rb_node_base*, blz::rb_node_base*);
    void _assign_rv(blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >&&);
};

// one of 87 instances
struct blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >::insert_location   // 0x10 bytes
{
    blz::rb_node_base* node;                                     // 0x00
    blz::rb_node_base** child;                                   // 0x08
};

// one of 81 instances
class blz::rb_tree_const_iterator<int>   // 0x8 bytes
{
    blz::rb_node_base* n;                                        // 0x00
    rb_tree_const_iterator(const blz::rb_node_base*);
    rb_tree_const_iterator();
    bool operator==(const blz::rb_tree_const_iterator<int>&) const;
    bool operator!=(const blz::rb_tree_const_iterator<int>&) const;
    const int& operator*() const;
    const int* operator->() const;
    blz::rb_tree_const_iterator<int> operator++(int);
    blz::rb_tree_const_iterator<int>& operator++();
    blz::rb_tree_const_iterator<int> operator--(int);
    blz::rb_tree_const_iterator<int>& operator--();
};

// one of 69 instances
class blz::rb_tree_iterator<unsigned int> : blz::rb_tree_const_iterator<unsigned int>   // 0x8 bytes
{
    rb_tree_iterator(blz::rb_node_base*);
    rb_tree_iterator();
    unsigned int& operator*() const;
    unsigned int* operator->() const;
    blz::rb_tree_iterator<unsigned int> operator++(int);
    blz::rb_tree_iterator<unsigned int>& operator++();
    blz::rb_tree_iterator<unsigned int> operator--(int);
    blz::rb_tree_iterator<unsigned int>& operator--();
};

class blz::recursive_mutex   // 0x28 bytes
{
    bcRecursiveMutex m_mutex;                                    // 0x00
    recursive_mutex();
    recursive_mutex(const blz::recursive_mutex&);
    blz::recursive_mutex& operator=(const blz::recursive_mutex&);
    ~recursive_mutex();
    void lock();
    bool try_lock();
    void unlock();
    bcRecursiveMutex* native_handle();
};

class blz::recursive_timed_mutex   // 0x8 bytes
{
    bcRecursiveTimedMutex m_mutex;                               // 0x00
    recursive_timed_mutex();
    recursive_timed_mutex(const blz::recursive_timed_mutex&);
    blz::recursive_timed_mutex& operator=(const blz::recursive_timed_mutex&);
    ~recursive_timed_mutex();
    void lock();
    bool try_lock();
    void unlock();
    bcRecursiveTimedMutex* native_handle();
};

// one of 3 instances
class blz::reference_wrapper<blz::sync_event>   // 0x8 bytes
{
    blz::sync_event* m_ptr;                                      // 0x00
    blz::sync_event& operator class blz::sync_event &() const;
    blz::sync_event& get() const;
};

// one of 24 instances
struct blz::remove_const<int>   // 0x1 bytes
{

};

// one of 24 instances
struct blz::remove_cv<int>   // 0x1 bytes
{

};

// one of 8 instances
struct blz::remove_extent<__int64>   // 0x1 bytes
{

};

// one of 25 instances
struct blz::remove_reference<char const * &>   // 0x1 bytes
{

};

// one of 24 instances
struct blz::remove_volatile<int>   // 0x1 bytes
{

};

// one of 9 instances
class blz::reverse_iterator<char *>   // 0x8 bytes
{
    char* current;                                               // 0x00
    reverse_iterator(char*);
    reverse_iterator();
    char* base() const;
    char& operator*() const;
    char* operator->() const;
    blz::reverse_iterator<char *> operator++(int);
    blz::reverse_iterator<char *>& operator++();
    blz::reverse_iterator<char *> operator--(int);
    blz::reverse_iterator<char *>& operator--();
    blz::reverse_iterator<char *> operator+(long long) const;
    blz::reverse_iterator<char *>& operator+=(long long);
    blz::reverse_iterator<char *> operator-(long long) const;
    blz::reverse_iterator<char *>& operator-=(long long);
    char& operator[](long long) const;
};

class blz::semaphore   // 0x8 bytes
{
    bcSemaphore m_sem;                                           // 0x00
    semaphore(unsigned int);
    semaphore(const blz::semaphore&);
    blz::semaphore& operator=(const blz::semaphore&);
    ~semaphore();
    void wait();
    bool try_wait();
    void post(unsigned int);
    void post();
    bcSemaphore& native_handle();
};

// one of 12 instances
class blz::set<int,blz::less<int>,blz::allocator<int> > : blz::rb_tree<blz::set_traits<int>,blz::less<int>,blz::allocator<int> >   // 0x20 bytes
{
    set(std::initializer_list<int>, const blz::allocator<int>&);
    set(std::initializer_list<int>, const blz::less<int>&, const blz::allocator<int>&);
    set(blz::set<int,blz::less<int>,blz::allocator<int> >&&, const blz::allocator<int>&);
    set(blz::set<int,blz::less<int>,blz::allocator<int> >&&);
    set(const blz::set<int,blz::less<int>,blz::allocator<int> >&, const blz::allocator<int>&);
    set(const blz::allocator<int>&);
    set(const blz::set<int,blz::less<int>,blz::allocator<int> >&);
    set(const blz::less<int>&, const blz::allocator<int>&);
    set();
    blz::set<int,blz::less<int>,blz::allocator<int> >& operator=(std::initializer_list<int>);
    blz::set<int,blz::less<int>,blz::allocator<int> >& operator=(blz::set<int,blz::less<int>,blz::allocator<int> >&&);
    blz::set<int,blz::less<int>,blz::allocator<int> >& operator=(const blz::set<int,blz::less<int>,blz::allocator<int> >&);
    void insert(std::initializer_list<int>);
    blz::rb_tree_const_iterator<int> insert(blz::rb_tree_const_iterator<int>, const int&);
    blz::pair<blz::rb_tree_const_iterator<int>,bool> insert(const int&);
    ~set();
};

// one of 12 instances
struct blz::set_traits<int>   // 0x1 bytes
{
    static const int& get_key(const int&);
};

// one of 2 instances
class blz::shared_lock<blz::shared_mutex>   // 0x10 bytes
{
    blz::shared_mutex* m_mutex;                                  // 0x00
    bool m_owns;                                                 // 0x08
    shared_lock(blz::shared_lock<blz::shared_mutex>&&);
    shared_lock(blz::shared_mutex&, blz::adopt_lock_t);
    shared_lock(blz::shared_mutex&, blz::try_to_lock_t);
    shared_lock(blz::shared_mutex&, blz::defer_lock_t);
    shared_lock(blz::shared_mutex&);
    shared_lock();
    shared_lock(const blz::shared_lock<blz::shared_mutex>&);
    blz::shared_lock<blz::shared_mutex>& operator=(blz::shared_lock<blz::shared_mutex>&&);
    blz::shared_lock<blz::shared_mutex>& operator=(const blz::shared_lock<blz::shared_mutex>&);
    ~shared_lock();
    void lock();
    bool try_lock();
    void unlock();
    void swap(blz::shared_lock<blz::shared_mutex>&);
    blz::shared_mutex* release();
    bool owns_lock() const;
    bool operator bool() const;
    blz::shared_mutex* mutex() const;
};

class blz::shared_mutex   // 0x8 bytes
{
    bcSharedMutex m_mutex;                                       // 0x00
    shared_mutex(const blz::shared_mutex&);
    shared_mutex();
    ~shared_mutex();
    blz::shared_mutex& operator=(const blz::shared_mutex&);
    void lock();
    bool try_lock();
    void unlock();
    void lock_shared();
    bool try_lock_shared();
    void unlock_shared();
    bcSharedMutex* native_handle();
};

// one of 138 instances
class blz::shared_ptr<blz::string > : blz::_shared_ptr_base<blz::string,0>   // 0x10 bytes
{
    blz::_shared_ptr_manager* m_manager;                         // 0x08
    shared_ptr(decltype(nullptr));
    shared_ptr(blz::shared_ptr<blz::string >&&);
    shared_ptr(const blz::shared_ptr<blz::string >&);
    shared_ptr();
    ~shared_ptr();
    blz::shared_ptr<blz::string >& operator=(blz::shared_ptr<blz::string >&&);
    blz::shared_ptr<blz::string >& operator=(const blz::shared_ptr<blz::string >&);
    void swap(blz::shared_ptr<blz::string >&);
    void reset();
    blz::string* get() const;
    long use_count() const;
    bool unique() const;
    bool operator bool() const;
    void set_weak_this(const void*);
};

struct blz::shared_ptr_spin_lock   // 0x8 bytes
{
    bcSpinLock& m_lock;                                          // 0x00
    shared_ptr_spin_lock(const void*);
    ~shared_ptr_spin_lock();
};

class blz::shared_timed_mutex   // 0x20 bytes
{
    blz::mutex m_mutex;                                          // 0x00
    blz::condition_variable m_gate1;                             // 0x08
    blz::condition_variable m_gate2;                             // 0x10
    unsigned int m_state;                                        // 0x18
    shared_timed_mutex();
    shared_timed_mutex(const blz::shared_timed_mutex&);
    blz::shared_timed_mutex& operator=(const blz::shared_timed_mutex&);
    ~shared_timed_mutex();
    void lock();
    bool try_lock();
    void unlock();
    void lock_shared();
    bool try_lock_shared();
    void unlock_shared();
    static const unsigned int write_entered;
    static const unsigned int n_readers;
};

// one of 3 instances
class blz::stack<int,blz::deque<int,blz::allocator<int> > >   // 0x20 bytes
{
    blz::deque<int,blz::allocator<int> > c;                      // 0x00
    stack(blz::stack<int,blz::deque<int,blz::allocator<int> > >&&);
    stack(const blz::stack<int,blz::deque<int,blz::allocator<int> > >&);
    stack(blz::deque<int,blz::allocator<int> >&&);
    stack(const blz::deque<int,blz::allocator<int> >&);
    stack();
    blz::stack<int,blz::deque<int,blz::allocator<int> > >& operator=(blz::stack<int,blz::deque<int,blz::allocator<int> > >&&);
    blz::stack<int,blz::deque<int,blz::allocator<int> > >& operator=(const blz::stack<int,blz::deque<int,blz::allocator<int> > >&);
    bool empty() const;
    unsigned long long size() const;
    const int& top() const;
    int& top();
    void push(int&&);
    void push(const int&);
    void pop();
    void swap(blz::stack<int,blz::deque<int,blz::allocator<int> > >&);
    ~stack();
};

class blz::sync_event   // 0x8 bytes
{
    bcSyncEvent m_event;                                         // 0x00
    sync_event(bool, bool);
    sync_event(const blz::sync_event&);
    blz::sync_event& operator=(const blz::sync_event&);
    ~sync_event();
    void wait();
    void set();
    void reset();
    bcSyncEvent& native_handle();
};

class blz::thread   // 0x18 bytes
{
    bcThread m_thread;                                           // 0x00
    thread(blz::thread&&);
    thread();
    thread(const blz::thread&);
    blz::thread& operator=(blz::thread&&);
    blz::thread& operator=(const blz::thread&);
    ~thread();
    void swap(blz::thread&);
    bool joinable() const;
    void join();
    void detach();
    blz::thread::id get_id() const;
    void set_affinity(unsigned int);
    void set_priority(blz::thread::priority_e);
    bcThread* native_handle();
    static unsigned int hardware_concurrency();
    static void* _abi_thunk(void*);
};

struct blz::thread::attributes   // 0x2C bytes
{
    char name[32];                                               // 0x00
    unsigned int stack_size;                                     // 0x20
    unsigned int affinity;                                       // 0x24
    blz::thread::priority_e priority;                            // 0x28
    attributes(const char*, unsigned int);
    attributes();
};

struct blz::thread::context   // 0x38 bytes
{
    blz::thread::attributes attr;                                // 0x08
    context(const blz::thread::context&);
    context(const blz::thread::attributes&);
    virtual ~context();   // slot 0
    virtual void call() = 0;   // slot 1
    blz::thread::context& operator=(const blz::thread::context&);
};

// one of 5 instances
struct blz::thread::context_impl<blz::_bind_object<void (__cdecl*)(void)> > : blz::thread::context   // 0x48 bytes
{
    blz::_bind_object<void (__cdecl*)(void)> f;                  // 0x38
    context_impl(blz::thread::context_impl<blz::_bind_object<void (__cdecl*)(void)> >&&);
    context_impl(const blz::thread::context_impl<blz::_bind_object<void (__cdecl*)(void)> >&);
    context_impl(const blz::thread::attributes&, blz::_bind_object<void (__cdecl*)(void)>&&);
    virtual void call();
    virtual ~context_impl();
};

class blz::thread::id   // 0x8 bytes
{
    unsigned long long m_id;                                     // 0x00
    bool operator==(blz::thread::id) const;
    bool operator!=(blz::thread::id) const;
    bool operator<(blz::thread::id) const;
    bool operator<=(blz::thread::id) const;
    bool operator>(blz::thread::id) const;
    bool operator>=(blz::thread::id) const;
    id();
};

enum blz::thread::priority_e : int
{
    priority_inherit = 0,
    priority_idle = 1,
    priority_lowest = 2,
    priority_below_normal = 3,
    priority_normal = 4,
    priority_above_normal = 5,
    priority_highest = 6,
    priority_time_critical = 7,
};

class blz::timed_mutex   // 0x8 bytes
{
    bcTimedMutex m_mutex;                                        // 0x00
    timed_mutex();
    timed_mutex(const blz::timed_mutex&);
    blz::timed_mutex& operator=(const blz::timed_mutex&);
    ~timed_mutex();
    void lock();
    bool try_lock();
    void unlock();
    bcTimedMutex* native_handle();
};

struct blz::try_to_lock_t   // 0x1 bytes
{

};

// one of 89 instances
class blz::tuple<int> : blz::tuple<>   // 0x4 bytes
{
    int m_val;                                                   // 0x00
    tuple(blz::tuple<int>&&);
    tuple(const int&);
    tuple();
    blz::tuple<int>& operator=(blz::tuple<int>&&);
    blz::tuple<int>& operator=(const blz::tuple<int>&);
    void swap(blz::tuple<int>&);
};

// one of 4 instances
struct blz::tuple_element<0,blz::pair<unsigned int,unsigned int> >   // 0x1 bytes
{
    static const unsigned int&& get(const blz::pair<unsigned int,unsigned int>&&);
    static const unsigned int& get(const blz::pair<unsigned int,unsigned int>&);
    static unsigned int&& get(blz::pair<unsigned int,unsigned int>&&);
    static unsigned int& get(blz::pair<unsigned int,unsigned int>&);
};

// one of 3 instances
class blz::uniform_int_distribution<int>   // 0x8 bytes
{
    blz::uniform_int_distribution<int>::param_type _p;           // 0x00
    uniform_int_distribution(const blz::uniform_int_distribution<int>::param_type&);
    uniform_int_distribution(int, int);
    void reset();
    int a() const;
    int b() const;
    void param(const blz::uniform_int_distribution<int>::param_type&);
    blz::uniform_int_distribution<int>::param_type param() const;
    int min() const;
    int max() const;
    bool operator==(const blz::uniform_int_distribution<int>&) const;
    bool operator!=(const blz::uniform_int_distribution<int>&) const;
};

// one of 3 instances
struct blz::uniform_int_distribution<int>::param_type   // 0x8 bytes
{
    int _a;                                                      // 0x00
    int _b;                                                      // 0x04
    void param_type(int, int);
    int a() const;
    int b() const;
    bool operator==(const blz::uniform_int_distribution<int>::param_type&) const;
};

class blz::uniform_real_distribution<float>   // 0x8 bytes
{
    blz::uniform_real_distribution<float>::param_type _p;        // 0x00
    uniform_real_distribution(const blz::uniform_real_distribution<float>::param_type&);
    uniform_real_distribution(float, float);
    void reset();
    float a() const;
    float b() const;
    void param(const blz::uniform_real_distribution<float>::param_type&);
    blz::uniform_real_distribution<float>::param_type param() const;
    float min() const;
    float max() const;
    bool operator==(const blz::uniform_real_distribution<float>&) const;
    bool operator!=(const blz::uniform_real_distribution<float>&) const;
};

struct blz::uniform_real_distribution<float>::param_type   // 0x8 bytes
{
    float _a;                                                    // 0x00
    float _b;                                                    // 0x04
    void param_type(float, float);
    float a() const;
    float b() const;
    bool operator==(const blz::uniform_real_distribution<float>::param_type&) const;
};

// one of 6 instances
class blz::unique_lock<blz::mutex>   // 0x10 bytes
{
    blz::mutex* m_mutex;                                         // 0x00
    bool m_owns;                                                 // 0x08
    unique_lock(blz::unique_lock<blz::mutex>&&);
    unique_lock(blz::mutex&, blz::adopt_lock_t);
    unique_lock(blz::mutex&, blz::try_to_lock_t);
    unique_lock(blz::mutex&, blz::defer_lock_t);
    unique_lock(blz::mutex&);
    unique_lock();
    unique_lock(const blz::unique_lock<blz::mutex>&);
    blz::unique_lock<blz::mutex>& operator=(blz::unique_lock<blz::mutex>&&);
    blz::unique_lock<blz::mutex>& operator=(const blz::unique_lock<blz::mutex>&);
    ~unique_lock();
    void lock();
    bool try_lock();
    void unlock();
    void swap(blz::unique_lock<blz::mutex>&);
    blz::mutex* release();
    bool owns_lock() const;
    bool operator bool() const;
    blz::mutex* mutex() const;
};

// one of 171 instances
class blz::unique_ptr<char [0],blz::default_delete<char [0]> > : blz::_deleter_storage<blz::default_delete<char [0]>,1>   // 0x8 bytes
{
    char* m_pointer;                                             // 0x00
    unique_ptr(const blz::unique_ptr<char [0],blz::default_delete<char [0]> >&);
    unique_ptr(blz::unique_ptr<char [0],blz::default_delete<char [0]> >&&);
    ~unique_ptr();
    blz::unique_ptr<char [0],blz::default_delete<char [0]> >& operator=(const blz::unique_ptr<char [0],blz::default_delete<char [0]> >&);
    blz::unique_ptr<char [0],blz::default_delete<char [0]> >& operator=(decltype(nullptr));
    blz::unique_ptr<char [0],blz::default_delete<char [0]> >& operator=(blz::unique_ptr<char [0],blz::default_delete<char [0]> >&&);
    char& operator[](unsigned long long) const;
    char* get() const;
    const blz::default_delete<char [0]>& get_deleter() const;
    blz::default_delete<char [0]>& get_deleter();
    bool operator bool() const;
    char* release();
    void reset(decltype(nullptr));
    void swap(blz::unique_ptr<char [0],blz::default_delete<char [0]> >&);
};

// one of 280 instances
class blz::unordered_map<int,int,blz::hash<int>,blz::equal_to<int>,blz::allocator<blz::pair<int const ,int> > > : blz::chained_hash_table<blz::unordered_map_traits<int,int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<blz::pair<int const ,int> > >   // 0x20 bytes
{
    unordered_map(std::initializer_list<blz::pair<int const ,int> >, unsigned long long, const blz::hash<int>&, const blz::allocator<blz::pair<int const ,int> >&);
    unordered_map(std::initializer_list<blz::pair<int const ,int> >, unsigned long long, const blz::allocator<blz::pair<int const ,int> >&);
    unordered_map(unsigned long long, const blz::hash<int>&, const blz::allocator<blz::pair<int const ,int> >&);
    unordered_map(unsigned long long, const blz::allocator<blz::pair<int const ,int> >&);
    unordered_map(std::initializer_list<blz::pair<int const ,int> >, unsigned long long, const blz::hash<int>&, const blz::equal_to<int>&, const blz::allocator<blz::pair<int const ,int> >&);
    unordered_map(blz::unordered_map<int,int,blz::hash<int>,blz::equal_to<int>,blz::allocator<blz::pair<int const ,int> > >&&, const blz::allocator<blz::pair<int const ,int> >&);
    unordered_map(blz::unordered_map<int,int,blz::hash<int>,blz::equal_to<int>,blz::allocator<blz::pair<int const ,int> > >&&);
    unordered_map(const blz::unordered_map<int,int,blz::hash<int>,blz::equal_to<int>,blz::allocator<blz::pair<int const ,int> > >&, const blz::allocator<blz::pair<int const ,int> >&);
    unordered_map(const blz::allocator<blz::pair<int const ,int> >&);
    unordered_map(const blz::unordered_map<int,int,blz::hash<int>,blz::equal_to<int>,blz::allocator<blz::pair<int const ,int> > >&);
    unordered_map(unsigned long long, const blz::hash<int>&, const blz::equal_to<int>&, const blz::allocator<blz::pair<int const ,int> >&);
    unordered_map();
    blz::unordered_map<int,int,blz::hash<int>,blz::equal_to<int>,blz::allocator<blz::pair<int const ,int> > >& operator=(std::initializer_list<blz::pair<int const ,int> >);
    blz::unordered_map<int,int,blz::hash<int>,blz::equal_to<int>,blz::allocator<blz::pair<int const ,int> > >& operator=(blz::unordered_map<int,int,blz::hash<int>,blz::equal_to<int>,blz::allocator<blz::pair<int const ,int> > >&&);
    blz::unordered_map<int,int,blz::hash<int>,blz::equal_to<int>,blz::allocator<blz::pair<int const ,int> > >& operator=(const blz::unordered_map<int,int,blz::hash<int>,blz::equal_to<int>,blz::allocator<blz::pair<int const ,int> > >&);
    int& operator[](int&&);
    int& operator[](const int&);
    const int& at(const int&) const;
    int& at(const int&);
    ~unordered_map();
};

// one of 275 instances
struct blz::unordered_map_traits<int,int>   // 0x1 bytes
{

};

// one of 2 instances
class blz::unordered_multimap<unsigned __int64,unsigned __int64,AssetManager::unityhash<unsigned __int64>,blz::equal_to<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> > > : blz::chained_hash_table<blz::unordered_multimap_traits<unsigned __int64,unsigned __int64>,AssetManager::unityhash<unsigned __int64>,blz::equal_to<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> > >   // 0x20 bytes
{
    unordered_multimap(std::initializer_list<blz::pair<unsigned __int64 const ,unsigned __int64> >, unsigned long long, const AssetManager::unityhash<unsigned __int64>&, const blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> >&);
    unordered_multimap(std::initializer_list<blz::pair<unsigned __int64 const ,unsigned __int64> >, unsigned long long, const blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> >&);
    unordered_multimap(unsigned long long, const AssetManager::unityhash<unsigned __int64>&, const blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> >&);
    unordered_multimap(unsigned long long, const blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> >&);
    unordered_multimap(std::initializer_list<blz::pair<unsigned __int64 const ,unsigned __int64> >, unsigned long long, const AssetManager::unityhash<unsigned __int64>&, const blz::equal_to<unsigned __int64>&, const blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> >&);
    unordered_multimap(blz::unordered_multimap<unsigned __int64,unsigned __int64,AssetManager::unityhash<unsigned __int64>,blz::equal_to<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> > >&&, const blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> >&);
    unordered_multimap(blz::unordered_multimap<unsigned __int64,unsigned __int64,AssetManager::unityhash<unsigned __int64>,blz::equal_to<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> > >&&);
    unordered_multimap(const blz::unordered_multimap<unsigned __int64,unsigned __int64,AssetManager::unityhash<unsigned __int64>,blz::equal_to<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> > >&, const blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> >&);
    unordered_multimap(const blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> >&);
    unordered_multimap(const blz::unordered_multimap<unsigned __int64,unsigned __int64,AssetManager::unityhash<unsigned __int64>,blz::equal_to<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> > >&);
    unordered_multimap(unsigned long long, const AssetManager::unityhash<unsigned __int64>&, const blz::equal_to<unsigned __int64>&, const blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> >&);
    unordered_multimap();
    blz::unordered_multimap<unsigned __int64,unsigned __int64,AssetManager::unityhash<unsigned __int64>,blz::equal_to<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> > >& operator=(std::initializer_list<blz::pair<unsigned __int64 const ,unsigned __int64> >);
    blz::unordered_multimap<unsigned __int64,unsigned __int64,AssetManager::unityhash<unsigned __int64>,blz::equal_to<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> > >& operator=(blz::unordered_multimap<unsigned __int64,unsigned __int64,AssetManager::unityhash<unsigned __int64>,blz::equal_to<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> > >&&);
    blz::unordered_multimap<unsigned __int64,unsigned __int64,AssetManager::unityhash<unsigned __int64>,blz::equal_to<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> > >& operator=(const blz::unordered_multimap<unsigned __int64,unsigned __int64,AssetManager::unityhash<unsigned __int64>,blz::equal_to<unsigned __int64>,blz::allocator<blz::pair<unsigned __int64 const ,unsigned __int64> > >&);
    void insert(std::initializer_list<blz::pair<unsigned __int64 const ,unsigned __int64> >);
    blz::chained_hash_table_iterator<blz::pair<unsigned __int64 const ,unsigned __int64> > insert(blz::chained_hash_table_const_iterator<blz::pair<unsigned __int64 const ,unsigned __int64> >, const blz::pair<unsigned __int64 const ,unsigned __int64>&);
    blz::chained_hash_table_iterator<blz::pair<unsigned __int64 const ,unsigned __int64> > insert(const blz::pair<unsigned __int64 const ,unsigned __int64>&);
    ~unordered_multimap();
};

// one of 2 instances
struct blz::unordered_multimap_traits<unsigned __int64,unsigned __int64>   // 0x1 bytes
{

};

// one of 10 instances
class blz::unordered_set<int,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> > : blz::chained_hash_table<blz::unordered_set_traits<int>,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >   // 0x20 bytes
{
    unordered_set(std::initializer_list<int>, unsigned long long, const blz::hash<int>&, const blz::allocator<int>&);
    unordered_set(std::initializer_list<int>, unsigned long long, const blz::allocator<int>&);
    unordered_set(unsigned long long, const blz::hash<int>&, const blz::allocator<int>&);
    unordered_set(unsigned long long, const blz::allocator<int>&);
    unordered_set(std::initializer_list<int>, unsigned long long, const blz::hash<int>&, const blz::equal_to<int>&, const blz::allocator<int>&);
    unordered_set(blz::unordered_set<int,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&&, const blz::allocator<int>&);
    unordered_set(blz::unordered_set<int,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&&);
    unordered_set(const blz::unordered_set<int,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&, const blz::allocator<int>&);
    unordered_set(const blz::allocator<int>&);
    unordered_set(const blz::unordered_set<int,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&);
    unordered_set(unsigned long long, const blz::hash<int>&, const blz::equal_to<int>&, const blz::allocator<int>&);
    unordered_set();
    blz::unordered_set<int,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >& operator=(std::initializer_list<int>);
    blz::unordered_set<int,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >& operator=(blz::unordered_set<int,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&&);
    blz::unordered_set<int,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >& operator=(const blz::unordered_set<int,blz::hash<int>,blz::equal_to<int>,blz::allocator<int> >&);
    ~unordered_set();
};

// one of 10 instances
struct blz::unordered_set_traits<int>   // 0x1 bytes
{
    static const int& get_key(const int&);
};

// one of 383 instances
class blz::vector<int,blz::allocator<int> > : blz::allocator<int>   // 0x18 bytes
{
    int* m_elements;                                             // 0x00
    unsigned long long m_size;                                   // 0x08
    unsigned long long m_capacity : 63;                          // 0x10
    unsigned long long m_capacity_is_embedded : 1;               // 0x10
    vector(std::initializer_list<int>, const blz::allocator<int>&);
    vector(blz::vector<int,blz::allocator<int> >&&, const blz::allocator<int>&);
    vector(const blz::vector<int,blz::allocator<int> >&, const blz::allocator<int>&);
    vector(blz::vector<int,blz::allocator<int> >&&);
    vector(const blz::vector<int,blz::allocator<int> >&);
    vector(unsigned long long, const int&, const blz::allocator<int>&);
    vector(unsigned long long, const blz::allocator<int>&);
    vector(const blz::allocator<int>&);
    vector();
    ~vector();
    blz::vector<int,blz::allocator<int> >& operator=(std::initializer_list<int>);
    blz::vector<int,blz::allocator<int> >& operator=(blz::vector<int,blz::allocator<int> >&&);
    blz::vector<int,blz::allocator<int> >& operator=(const blz::vector<int,blz::allocator<int> >&);
    void assign(std::initializer_list<int>);
    void assign(unsigned long long, const int&);
    blz::allocator<int> get_allocator() const;
    const int* begin() const;
    int* begin();
    const int* end() const;
    int* end();
    blz::reverse_iterator<int const *> rbegin() const;
    blz::reverse_iterator<int *> rbegin();
    blz::reverse_iterator<int const *> rend() const;
    blz::reverse_iterator<int *> rend();
    const int* cbegin() const;
    const int* cend() const;
    blz::reverse_iterator<int const *> crbegin() const;
    blz::reverse_iterator<int const *> crend() const;
    unsigned long long size() const;
    unsigned long long max_size() const;
    void resize(unsigned long long, const int&);
    void resize(unsigned long long);
    unsigned long long capacity() const;
    bool capacity_is_embedded() const;
    bool empty() const;
    void reserve(unsigned long long);
    void shrink_to_fit();
    const int& operator[](unsigned long long) const;
    int& operator[](unsigned long long);
    const int& at(unsigned long long) const;
    int& at(unsigned long long);
    const int& front() const;
    int& front();
    const int& back() const;
    int& back();
    const int* data() const;
    int* data();
    void push_back(int&&);
    void push_back(const int&);
    void pop_back();
    void insert(const int*, std::initializer_list<int>);
    int* insert(const int*, int&&);
    int* insert(const int*, unsigned long long, const int&);
    int* insert(const int*, const int&);
    int* erase(const int*, const int*);
    int* erase(const int*);
    int* unordered_erase(const int*);
    void swap(blz::vector<int,blz::allocator<int> >&);
    void clear();
    blz::vector<int,blz::allocator<int> >::insert_raw_ranges insert_raw(const int*, unsigned long long);
    void _init();
    void _assign_rv(blz::vector<int,blz::allocator<int> >&&);
    int* _grow(unsigned long long);
    void _deallocate_elements();
    void _set_allocated_elements(int*);
    void _set_elements(int*);
    void _transfer(int*);
    void _destroy();
};

// one of 25 instances
struct blz::vector<unsigned int,blz::allocator<unsigned int> >::insert_raw_ranges   // 0x18 bytes
{
    unsigned int* begin;                                         // 0x00
    unsigned int* mid;                                           // 0x08
    unsigned int* end;                                           // 0x10
};

// one of 2 instances
class blz::vector_map_traits<unsigned int,Revealize::PublisherConnection *,reveal_allocator<blz::pair<unsigned int,Revealize::PublisherConnection *> > >   // 0x1 bytes
{
    static const unsigned int& get_key(const blz::pair<unsigned int,Revealize::PublisherConnection *>&);
};

// one of 39 instances
class blz::weak_ptr<bool>   // 0x10 bytes
{
    bool* m_pointer;                                             // 0x00
    blz::_shared_ptr_manager* m_manager;                         // 0x08
    weak_ptr(blz::weak_ptr<bool>&&);
    weak_ptr(const blz::weak_ptr<bool>&);
    weak_ptr();
    ~weak_ptr();
    blz::weak_ptr<bool>& operator=(blz::weak_ptr<bool>&&);
    blz::weak_ptr<bool>& operator=(const blz::weak_ptr<bool>&);
    void swap(blz::weak_ptr<bool>&);
    void reset();
    long use_count() const;
    bool expired() const;
    blz::shared_ptr<bool> lock() const;
};

class blz::xorshift_engine<unsigned int,1,-13,17,-5,0> : blz::_xorshift_engine<unsigned int,1,-13,17,-5,0>   // 0x4 bytes
{
    static unsigned int min();
    static unsigned int max();
    xorshift_engine(unsigned int);
    void seed(unsigned int);
    bool operator!=(const blz::xorshift_engine<unsigned int,1,-13,17,-5,0>&) const;
    static const unsigned long long state_size;
    static const int tempering_a;
    static const int tempering_b;
    static const int tempering_c;
    static const unsigned int tempering_d;
    static const unsigned int min_val;
    static const unsigned int max_val;
    static const unsigned int default_seed;
};
