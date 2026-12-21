template <typename T>
typename T::iterator easyfind(T &src, const int target)
{
    typename T::iterator iter = std::find(src.begin(), src.end(), target);
    if (iter == src.end())
        throw NotFoundException();
    return iter;
}