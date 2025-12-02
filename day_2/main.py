import textwrap

ranges = []

with open('input.in', 'r') as file:
    ranges = file.read().split(',')

sum_1 = 0
sum_2 = 0
for r in ranges:
    ids = r.split('-')
    for i in range(int(ids[0]), int(ids[1]) + 1):
        id = str(i)
        h1, h2 = id[:len(id)//2], id[len(id)//2:]
        if(h1 == h2):
            sum_1 += i;

        for n in range(1, len(id)//2 + 1):
            parts = textwrap.wrap(id, n);
            if(len(set(parts)) <= 1):
                sum_2 += i;
                break;

print(sum_1,'\n',sum_2)
