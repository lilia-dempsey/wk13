import matplotlib.pyplot as plt
import pyvicsek as pv

conf = pv.read_config("init.conf")

fig, ax = plt.subplots()
pv.plot(conf, ax)
plt.show()